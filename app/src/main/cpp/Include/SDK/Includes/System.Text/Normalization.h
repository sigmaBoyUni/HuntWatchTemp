#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class Normalization : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "Normalization", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> static T props() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("props");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte* */
			static void set_props(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("props");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32* */
			template <typename T = void* /*POINTER*/> static T mappedChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mappedChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32* */
			static void set_mappedChars(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("mappedChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int16* */
			template <typename T = void* /*POINTER*/> static T charMapIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charMapIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int16* */
			static void set_charMapIndex(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charMapIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int16* */
			template <typename T = void* /*POINTER*/> static T helperIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("helperIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int16* */
			static void set_helperIndex(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("helperIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16* */
			template <typename T = void* /*POINTER*/> static T mapIdxToComposite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mapIdxToComposite");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16* */
			static void set_mapIdxToComposite(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("mapIdxToComposite");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> static T combiningClass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combiningClass");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte* */
			static void set_combiningClass(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("combiningClass");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T forLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forLock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_forLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("forLock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReady");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_isReady(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isReady");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T PropValue(int cp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropValue", 1);
				return __bnm__method__(cp);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CharMapIdx(int cp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharMapIdx", 1);
				return __bnm__method__(cp);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetCombiningClass(int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCombiningClass", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPrimaryCompositeFromMapIndex(int src) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrimaryCompositeFromMapIndex", 1);
				return __bnm__method__(src);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPrimaryCompositeHelperIndex(int cp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrimaryCompositeHelperIndex", 1);
				return __bnm__method__(cp);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Compose(BNM::Structures::Mono::String* source, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compose", 2);
				return __bnm__method__(source, checkType);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Combine(BNM::Structures::Mono::String* source, int start, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 3);
				return __bnm__method__(source, start, checkType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Combine_1(BNM::IL2CPP::Il2CppObject* sb, int i, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 3);
				return __bnm__method__(sb, i, checkType);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CombineHangul(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::String* s, int current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHangul", 3);
				return __bnm__method__(sb, s, current);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Fetch(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::String* s, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fetch", 3);
				return __bnm__method__(sb, s, i);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TryComposeWithPreviousStarter(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::String* s, int current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryComposeWithPreviousStarter", 3);
				return __bnm__method__(sb, s, current);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TryCompose(int i, int starter, int candidate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCompose", 3);
				return __bnm__method__(i, starter, candidate);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Decompose(BNM::Structures::Mono::String* source, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decompose", 2);
				return __bnm__method__(source, checkType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Decompose_1(BNM::Structures::Mono::String* source, BNM::IL2CPP::Il2CppObject* sb, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decompose", 3);
				return __bnm__method__(source, sb, checkType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReorderCanonical(BNM::Structures::Mono::String* src, BNM::IL2CPP::Il2CppObject* sb, int start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReorderCanonical", 3);
				return __bnm__method__(src, sb, start);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DecomposeChar(BNM::IL2CPP::Il2CppObject* sb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, BNM::Structures::Mono::String* s, int i, int checkType, BNM::IL2CPP::Il2CppObject* start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecomposeChar", 6);
				return __bnm__method__(sb, buf, s, i, checkType, start);
			}
			/* @brief Orig Type: System.Text.NormalizationCheck */
			template <typename T = int> static T QuickCheck(char c, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuickCheck", 2);
				return __bnm__method__(c, type);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCanonicalHangul(int s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, int bufIdx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanonicalHangul", 3);
				return __bnm__method__(s, buf, bufIdx);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCanonical(int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, int bufIdx, int checkType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanonical", 4);
				return __bnm__method__(c, buf, bufIdx, checkType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Normalize(BNM::Structures::Mono::String* source, int normalizationForm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 2);
				return __bnm__method__(source, normalizationForm);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Normalize_1(BNM::Structures::Mono::String* source, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 2);
				return __bnm__method__(source, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T load_normalization_resource(BNM::IL2CPP::Il2CppObject** props, BNM::IL2CPP::Il2CppObject** mappedChars, BNM::IL2CPP::Il2CppObject** charMapIndex, BNM::IL2CPP::Il2CppObject** helperIndex, BNM::IL2CPP::Il2CppObject** mapIdxToComposite, BNM::IL2CPP::Il2CppObject** combiningClass) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Text::Normalization::load_normalization_resource");
				return (T)__bnm__method__(props, mappedChars, charMapIndex, helperIndex, mapIdxToComposite, combiningClass);
			}
			
		};
	}
}
