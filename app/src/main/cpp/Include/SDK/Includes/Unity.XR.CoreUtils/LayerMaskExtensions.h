#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class LayerMaskExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "LayerMaskExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetFirstLayerIndex(BNM::IL2CPP::Il2CppObject* layerMask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstLayerIndex", 1);
					return __bnm__method__(layerMask);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains(BNM::IL2CPP::Il2CppObject* mask, int layer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
					return __bnm__method__(mask, layer);
				}
				
			};
		}
	}
}
