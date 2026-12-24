#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OnValidateInput : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OnValidateInput", BNM::Image("UnityEngine.UI.dll"));
		}
		
		
		/* @brief Orig Type: System.Char */
		template <typename T = char> T Invoke(BNM::Structures::Mono::String* text, int charIndex, char addedChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, charIndex, addedChar);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* text, int charIndex, char addedChar, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, charIndex, addedChar, callback, $object);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
