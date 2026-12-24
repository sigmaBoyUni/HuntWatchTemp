#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class IJsonWrapper
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "IJsonWrapper", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T GetDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetInt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LitJson.JsonType */
		template <typename T = int> T GetJsonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJsonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T GetLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBoolean(bool val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoolean", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetDouble(double val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInt(int val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetJsonType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJsonType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLong(int64_t val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLong", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetString(BNM::Structures::Mono::String* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToJson() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToJson_1(BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer);
		}
		
	};
}
