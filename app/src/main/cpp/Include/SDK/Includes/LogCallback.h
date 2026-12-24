#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LogCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LogCallback", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::Structures::Mono::String* condition, BNM::Structures::Mono::String* stackTrace, int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](condition, stackTrace, type);
		}
		
	};
}
