#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class MaterialUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "MaterialUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMaterialClone(BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialClone", 1);
					return __bnm__method__(renderer);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMaterialClone_1(BNM::IL2CPP::Il2CppObject* graphic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialClone", 1);
					return __bnm__method__(graphic);
				}
				/* @brief Orig Type: UnityEngine.Material[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CloneMaterials(BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneMaterials", 1);
					return __bnm__method__(renderer);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T HexToColor(BNM::Structures::Mono::String* hex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToColor", 1);
					return __bnm__method__(hex);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T HueShift(BNM::Structures::Unity::Color color, float shift) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HueShift", 2);
					return __bnm__method__(color, shift);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddMaterial(BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* material) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMaterial", 2);
					return __bnm__method__(renderer, material);
				}
				
			};
		}
	}
}
