#include <cstddef>
#include <cstdint>
#include <string>


#define file "data.bin"

// ============================================================
// Costanti di configurazione
// ============================================================

constexpr int BTREE_MAX_KEYS = 63;
constexpr std::size_t HASH_CACHE_MAX_SIZE = 256; // Sostituisci con la dimensione massima X scelta

// ============================================================
// Strutture record (file binari)
// ============================================================


struct RecordCliente{
    
};

struct RecordAdmin{
};

// ============================================================
// Struttura nodi B-Albero
// ============================================================

struct BTreeNode{
};

// ============================================================
// Struttura Hash Table (cache di dimensione massima X)
// ============================================================

struct SingleRecord{

};

struct HashTable{

};

// ============================================================
// Operazioni B-Albero
// ============================================================

int64_t btree_search(const BTreeNode *radice, const std::string &chiave){
    return -1;
}

bool btree_insert(BTreeNode *&radice,const std::string &chiave,int64_t file_offset){
    return false;
}

bool btree_remove(BTreeNode *&radice,const std::string &chiave){
    return false;
}

// ============================================================
// Operazioni Hash Table (cache)
// ============================================================

bool hash_search(const HashTable &cache, const std::string &iban, std::string &intestatario_out){
    return false;
}

bool hash_insert(HashTable &cache, const std::string &iban, const std::string &intestatario){
    return false;
}

bool hash_remove(HashTable &cache,const std::string &iban){
    return false;
}