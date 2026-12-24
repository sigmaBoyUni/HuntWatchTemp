#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IAdvancedLineRenderable
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IAdvancedLineRenderable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints(BNM::IL2CPP::Il2CppObject* linePoints, BNM::IL2CPP::Il2CppObject** numPoints, void* /*GENERICTYPE*/ rayOriginOverride) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints, rayOriginOverride);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetLineOriginAndDirection(BNM::IL2CPP::Il2CppObject** origin, BNM::IL2CPP::Il2CppObject** direction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineOriginAndDirection", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, direction);
					}
					
				};
			}
		}
	}
}
