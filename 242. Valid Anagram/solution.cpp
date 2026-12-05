#include <iostream>
#include <unordered_map>

bool solution(string s,string t){

	unordered_map<char,int> hashmap;


	for(auto ch:s)
		hashmap[ch]++;

	for(auto ch:t){
		if(!hashmap.count(ch))
			return false;
		else
		   hashmap[ch]--;

	}


	for(auto cur=hashmap.begin();cur!=hashmap.end();cur++ )
		if(cur.second)
			return false;

	return true;

}
