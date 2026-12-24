#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace AI {
		class NavMeshAgent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.AI", "NavMeshAgent", BNM::Image("UnityEngine.AIModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_destination(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_destination", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_destination_Injected(BNM::IL2CPP::Il2CppObject* $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.AI::NavMeshAgent::set_destination_Injected");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			
		};
	}
}
