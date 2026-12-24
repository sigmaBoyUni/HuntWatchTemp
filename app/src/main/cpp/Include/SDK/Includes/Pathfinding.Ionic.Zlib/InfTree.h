#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class InfTree : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "InfTree", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MANY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MANY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MANY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MANY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_OK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_OK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_OK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_OK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_STREAM_END() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_STREAM_END");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_STREAM_END(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_STREAM_END");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_NEED_DICT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_NEED_DICT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_NEED_DICT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_NEED_DICT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_ERRNO() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_ERRNO");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_ERRNO(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_ERRNO");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_STREAM_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_STREAM_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_STREAM_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_STREAM_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_DATA_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_DATA_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_DATA_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_DATA_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_MEM_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_MEM_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_MEM_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_MEM_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_BUF_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_BUF_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_BUF_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_BUF_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_VERSION_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_VERSION_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_VERSION_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_VERSION_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T fixed_bl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixed_bl");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_fixed_bl(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fixed_bl");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T fixed_bd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixed_bd");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_fixed_bd(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fixed_bd");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BMAX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BMAX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BMAX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BMAX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fixed_tl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixed_tl");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_fixed_tl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fixed_tl");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fixed_td() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixed_td");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_fixed_td(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fixed_td");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cplens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cplens");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_cplens(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cplens");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cplext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cplext");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_cplext(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cplext");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cpdist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cpdist");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_cpdist(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cpdist");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cpdext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cpdext");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_cpdext(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cpdext");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T hn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_hn(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T v() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("v");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_v(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("v");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T c() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_c(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("c");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T r() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("r");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_r(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("r");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T u() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("u");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_u(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("u");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_x(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T huft_build(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b, int bindex, int n, int s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* e, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hp, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hn, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("huft_build", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, bindex, n, s, d, e, t, m, hp, hn, v);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T inflate_trees_bits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hp, BNM::IL2CPP::Il2CppObject* z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inflate_trees_bits", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, bb, tb, hp, z);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T inflate_trees_dynamic(int nl, int nd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* td, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hp, BNM::IL2CPP::Il2CppObject* z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inflate_trees_dynamic", 9);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nl, nd, c, bl, bd, tl, td, hp, z);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T inflate_trees_fixed(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* td, BNM::IL2CPP::Il2CppObject* z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inflate_trees_fixed", 5);
					return __bnm__method__(bl, bd, tl, td, z);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T initWorkArea(int vsize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("initWorkArea", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vsize);
				}
				
			};
		}
	}
}
