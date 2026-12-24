#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class HumanTrait : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "HumanTrait", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetBoneIndexFromMono(int humanId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::HumanTrait::GetBoneIndexFromMono");
			return (T)__bnm__method__(humanId);
		}
		
	};
}
