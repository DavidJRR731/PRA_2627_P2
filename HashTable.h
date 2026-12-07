#ifndef HASHTABLE_H			
#define HASHTABLE_H
#include "../../ListLinked.h"
#include <ostream>
#include <stdexcept>
#include "Dict.h"
#include "TableEntry.h"

template <typename V>
class HashTable: public Dict<V> {

    private:
            int h(std::string key){
		    int suma=0;
		    for(int i=0;i<key.length();i++){
			suma+=int(key.at(i));
			}
			return suma % max;
			}
	    int n;
	    int max;
	    ListLinked<TableEntry<V>>* table;
        // ...

    public:
            HashTable(int size){
		    n=0;
		    max=size;
		    table=new ListLinked<TableEntry<V>>[size];
	    }
            ~HashTable(){
		    delete[]table;
	    }
            int capacity(){
		    return max;
	    }
            V operator[](std::string key){
		    return search(key);
	    }

            friend std::ostream& operator<<(std::ostream &out,const HashTable<V> &th){
	    out << "HashTable [entries: " << th.n << ", capacity: " << th.max << "]\n";
 	   out << "==============\n\n";
  	  for (int i = 0; i < th.max; i++) {
        	out << "== Cubeta " << i << " ==\n\n";
       		out << "List => " << th.table[i] << "\n\n";
   		 }
    		out << "==============\n";
   		 return out;
		}
	    
	// Ahora los que provienen de Dict.h
	
	void insert(std::string key, V value) override{
	int pos = h(key);
	int idx = table[pos].search(TableEntry<V>(key));
	if(idx!=-1){
	throw std::runtime_error("Key '" + key + "' already exists!");
	}
	table[pos].prepend(TableEntry<V>(key, value));
	n++;
	}

	
	V search(std::string key) override{
	int pos = h(key);
	int idx = table[pos].search(TableEntry<V>(key));
	if(idx==-1){
	throw std::runtime_error("Key '" + key + "' not found!");
	}
	if(idx>=0){
		return table[pos].get(idx).value;
	}
	}

	
	V remove(std::string key) override{
	int pos = h(key);
	int idx = table[pos].search(TableEntry<V>(key));
	if(idx==-1){
	throw std::runtime_error("Key '" + key + "' not found!");
	}
	TableEntry<V> eliminado = table[pos].remove(idx);
	n--;
	return eliminado.value;
	}

	int entries() override{
		return n;
	}


        // ...
        
};

#endif


