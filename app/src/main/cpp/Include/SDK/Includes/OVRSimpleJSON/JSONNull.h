#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSONNull : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSONNull", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNull */
		template <typename T = OVRSimpleJSON::JSONNull*> static T m_StaticInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StaticInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSimpleJSON.JSONNull */
		static void set_m_StaticInstance(OVRSimpleJSON::JSONNull* value) {
			static BNM::Field<OVRSimpleJSON::JSONNull*> __bnm__field__ = StaticClass().GetField("m_StaticInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T reuseSameInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reuseSameInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_reuseSameInstance(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reuseSameInstance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNull */
		template <typename T = OVRSimpleJSON::JSONNull*> static T CreateOrGet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOrGet", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRSimpleJSON.JSONNodeType */
		template <typename T = int> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNull", 0);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AsBool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsBool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AsBool(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsBool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteToStringBuilder(BNM::IL2CPP::Il2CppObject* aSB, int aIndent, int aIndentInc, int aMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToStringBuilder", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aSB, aIndent, aIndentInc, aMode);
		}
		
	};
}
