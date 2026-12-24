#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class JsonConverter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "JsonConverter", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CanRead$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CanRead$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CanRead$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CanRead$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CanWrite$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CanWrite$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CanWrite$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CanWrite$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanConvert(BNM::MonoType* objectType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvert", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadJson(BNM::IL2CPP::Il2CppObject* serializer, BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* existingValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadJson", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializer, objectType, existingValue);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteJson(BNM::IL2CPP::Il2CppObject* existingValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteJson", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](existingValue);
				}
				
			};
		}
	}
}
