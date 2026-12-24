#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSONNumber : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSONNumber", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_Data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_Data(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_Data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNodeType */
		template <typename T = int> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNumber() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNumber", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNode/Enumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Value() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Value(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T get_AsDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AsDouble(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_AsLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AsLong(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsLong", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteToStringBuilder(BNM::IL2CPP::Il2CppObject* aSB, int aIndent, int aIndentInc, int aMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToStringBuilder", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aSB, aIndent, aIndentInc, aMode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsNumeric(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNumeric", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
