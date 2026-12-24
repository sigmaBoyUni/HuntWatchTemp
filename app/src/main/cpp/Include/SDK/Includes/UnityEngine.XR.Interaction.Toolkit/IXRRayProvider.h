#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRRayProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRRayProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateRayOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateRayOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRayOrigin(BNM::IL2CPP::Il2CppObject* newOrigin) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRayOrigin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOrigin);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetAttachTransform(BNM::IL2CPP::Il2CppObject* newAttach) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAttach);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_rayEndPoint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayEndPoint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rayEndTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayEndTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
