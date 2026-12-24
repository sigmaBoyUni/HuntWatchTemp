#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Style : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Style", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_Style */
		template <typename T = TMPro::TMP_Style*> static T k_NormalStyle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_NormalStyle");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Style */
		static void set_k_NormalStyle(TMPro::TMP_Style* value) {
			static BNM::Field<TMPro::TMP_Style*> __bnm__field__ = StaticClass().GetField("k_NormalStyle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_HashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_HashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_OpeningDefinition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OpeningDefinition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_OpeningDefinition(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_OpeningDefinition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_ClosingDefinition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClosingDefinition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_ClosingDefinition(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ClosingDefinition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OpeningTagArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OpeningTagArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_m_OpeningTagArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OpeningTagArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ClosingTagArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClosingTagArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_m_ClosingTagArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ClosingTagArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OpeningTagUnicodeArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OpeningTagUnicodeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		void set_m_OpeningTagUnicodeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OpeningTagUnicodeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ClosingTagUnicodeArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClosingTagUnicodeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		void set_m_ClosingTagUnicodeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ClosingTagUnicodeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_Style */
		template <typename T = TMPro::TMP_Style*> static T get_NormalStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NormalStyle", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_name() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_name(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_hashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_hashCode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_styleOpeningDefinition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleOpeningDefinition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_styleClosingDefinition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleClosingDefinition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_styleOpeningTagArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleOpeningTagArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_styleClosingTagArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleClosingTagArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
