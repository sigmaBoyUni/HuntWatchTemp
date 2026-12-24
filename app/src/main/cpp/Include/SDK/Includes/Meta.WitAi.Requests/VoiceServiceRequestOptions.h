#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class VoiceServiceRequestOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "VoiceServiceRequestOptions", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $RequestId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RequestId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$RequestId$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$RequestId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T $QueryParams$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$QueryParams$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				void set_$QueryParams$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$QueryParams$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Text$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Text$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Text$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Text$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $AudioThreshold$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioThreshold$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$AudioThreshold$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$AudioThreshold$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_RequestId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RequestId(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_QueryParams() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryParams", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_QueryParams(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_QueryParams", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Text() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Text", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Text(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Text", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_AudioThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioThreshold(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetUniqueRequestId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueRequestId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T ConvertQueryParams(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertQueryParams", 1);
					return __bnm__method__(newParams);
				}
				
			};
		}
	}
}
