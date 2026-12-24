#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class MonoBehaviourStartExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MonoBehaviourStartExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BeginStart(BNM::UnityEngine::MonoBehaviour* monoBehaviour, BNM::IL2CPP::Il2CppObject* started, BNM::IL2CPP::Il2CppObject* baseStart) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginStart", 3);
				return __bnm__method__(monoBehaviour, started, baseStart);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndStart(BNM::UnityEngine::MonoBehaviour* monoBehaviour, BNM::IL2CPP::Il2CppObject* started) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndStart", 2);
				return __bnm__method__(monoBehaviour, started);
			}
			
		};
	}
}
