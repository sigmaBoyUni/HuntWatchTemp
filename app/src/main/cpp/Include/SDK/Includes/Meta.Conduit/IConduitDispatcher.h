#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class IConduitDispatcher
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "IConduitDispatcher", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			/* @brief Orig Type: Meta.Conduit.Manifest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Manifest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Manifest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::Structures::Mono::String* manifestFilePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](manifestFilePath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeAction(BNM::IL2CPP::Il2CppObject* parameterProvider, BNM::Structures::Mono::String* actionId, bool relaxed, float confidence, bool partial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAction", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterProvider, actionId, relaxed, confidence, partial);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeError(BNM::Structures::Mono::String* actionId, BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeError", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionId, exception);
			}
			
		};
	}
}
