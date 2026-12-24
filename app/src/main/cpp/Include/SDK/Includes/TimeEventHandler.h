#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TimeEventHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimeEventHandler", BNM::Image("UnityEngine.VideoModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* source, double seconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, seconds);
		}
		
	};
}
