#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SpawnManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpawnManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ChildrenXfs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChildrenXfs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
