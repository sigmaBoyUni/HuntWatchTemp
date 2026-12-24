#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class INotificationReceiver
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "INotificationReceiver", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNotify(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* notification, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNotify", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, notification, context);
			}
			
		};
	}
}
