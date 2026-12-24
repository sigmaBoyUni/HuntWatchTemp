#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJavaClass : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJavaClass", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _AndroidJavaClass(BNM::Structures::Mono::String* className) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_AndroidJavaClass", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](className);
		}
		
	};
}
