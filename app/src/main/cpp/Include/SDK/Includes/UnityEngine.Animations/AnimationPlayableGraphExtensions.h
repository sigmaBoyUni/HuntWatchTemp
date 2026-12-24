#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class AnimationPlayableGraphExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationPlayableGraphExtensions", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T InternalCreateAnimationOutput(BNM::IL2CPP::Il2CppObject* graph, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** handle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimationPlayableGraphExtensions::InternalCreateAnimationOutput");
				return (T)__bnm__method__(graph, name, handle);
			}
			
		};
	}
}
