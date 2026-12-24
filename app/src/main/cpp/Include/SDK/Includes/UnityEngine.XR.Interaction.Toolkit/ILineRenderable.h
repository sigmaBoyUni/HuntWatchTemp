#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ILineRenderable
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ILineRenderable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints, BNM::IL2CPP::Il2CppObject** numPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetHitInfo(BNM::IL2CPP::Il2CppObject** position, BNM::IL2CPP::Il2CppObject** normal, BNM::IL2CPP::Il2CppObject** positionInLine, BNM::IL2CPP::Il2CppObject** isValidTarget) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetHitInfo", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, normal, positionInLine, isValidTarget);
					}
					
				};
			}
		}
	}
}
