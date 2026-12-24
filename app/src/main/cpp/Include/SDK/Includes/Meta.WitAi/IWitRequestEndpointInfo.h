#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IWitRequestEndpointInfo
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IWitRequestEndpointInfo", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UriScheme() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UriScheme", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Authority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Authority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_WitApiVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WitApiVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Message() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Speech() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Speech", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Dictation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Dictation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Synthesize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Synthesize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Event() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Event", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Converse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Converse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
