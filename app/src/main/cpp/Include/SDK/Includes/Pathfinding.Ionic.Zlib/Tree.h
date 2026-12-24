#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class Tree : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "Tree", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Buf_size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buf_size");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Buf_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Buf_size");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HEAP_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEAP_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_HEAP_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HEAP_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ExtraLengthBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtraLengthBits");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_ExtraLengthBits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ExtraLengthBits");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ExtraDistanceBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtraDistanceBits");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_ExtraDistanceBits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ExtraDistanceBits");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T extra_blbits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extra_blbits");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_extra_blbits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("extra_blbits");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.SByte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T bl_order() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bl_order");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.SByte[] */
				static void set_bl_order(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bl_order");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.SByte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _dist_code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dist_code");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.SByte[] */
				static void set__dist_code(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dist_code");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.SByte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LengthCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LengthCode");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.SByte[] */
				static void set_LengthCode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LengthCode");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LengthBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LengthBase");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_LengthBase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LengthBase");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DistanceBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DistanceBase");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_DistanceBase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DistanceBase");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dyn_tree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dyn_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_dyn_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dyn_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T max_code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_max_code(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("max_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T staticTree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticTree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.StaticTree */
				void set_staticTree(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("staticTree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DistanceCode(int dist) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DistanceCode", 1);
					return __bnm__method__(dist);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T gen_bitlen(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("gen_bitlen", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T build_tree(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build_tree", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T gen_codes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree, int max_code, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bl_count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("gen_codes", 3);
					return __bnm__method__(tree, max_code, bl_count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T bi_reverse(int code, int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bi_reverse", 2);
					return __bnm__method__(code, len);
				}
				
			};
		}
	}
}
