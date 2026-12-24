#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCursor : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCursor", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorRay(BNM::IL2CPP::Il2CppObject* ray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorRay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorStartDest(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 dest, BNM::Structures::Unity::Vector3 normal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorStartDest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, dest, normal);
		}
		
	};
}
