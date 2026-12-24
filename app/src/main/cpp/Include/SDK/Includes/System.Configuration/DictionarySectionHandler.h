#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class DictionarySectionHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "DictionarySectionHandler", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_KeyAttributeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyAttributeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ValueAttributeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueAttributeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* section) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent, context, section);
			}
			
		};
	}
}
