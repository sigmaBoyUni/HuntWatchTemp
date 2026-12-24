#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class IPlayableOutput
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "IPlayableOutput", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Playables.PlayableOutputHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
