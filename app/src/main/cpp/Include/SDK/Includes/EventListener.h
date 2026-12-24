#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EventListener
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EventListener", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		
	};
}
