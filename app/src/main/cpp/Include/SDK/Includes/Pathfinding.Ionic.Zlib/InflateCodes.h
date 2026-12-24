#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class InflateCodes : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "InflateCodes", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T START() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("START");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_START(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("START");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LEN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LEN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LEN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LEN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LENEXT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LENEXT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LENEXT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LENEXT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DIST() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DIST");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DIST(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DIST");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DISTEXT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DISTEXT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DISTEXT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DISTEXT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T COPY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COPY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_COPY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("COPY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LIT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LIT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LIT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LIT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WASH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WASH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WASH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WASH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T END() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("END");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_END(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("END");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BADCODE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BADCODE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BADCODE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BADCODE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T tree_index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_tree_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T need() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("need");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_need(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("need");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bitsToGet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bitsToGet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bitsToGet(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bitsToGet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T dist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_dist(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T lbits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_lbits(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("lbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T dbits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_dbits(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("dbits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ltree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ltree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_ltree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ltree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ltree_index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ltree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ltree_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ltree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dtree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dtree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_dtree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dtree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T dtree_index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dtree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_dtree_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dtree_index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init(int bl, int bd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tl, int tl_index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* td, int td_index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bl, bd, tl, tl_index, td, td_index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Process(BNM::IL2CPP::Il2CppObject* blocks, int r) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blocks, r);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InflateFast(int bl, int bd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tl, int tl_index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* td, int td_index, BNM::IL2CPP::Il2CppObject* s, BNM::IL2CPP::Il2CppObject* z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InflateFast", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bl, bd, tl, tl_index, td, td_index, s, z);
				}
				
			};
		}
	}
}
