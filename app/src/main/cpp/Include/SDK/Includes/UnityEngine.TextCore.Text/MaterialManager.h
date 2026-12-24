#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class MaterialManager

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "MaterialManager", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.Material> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FallbackMaterials() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FallbackMaterials");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.Material> */
				static void set_s_FallbackMaterials(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FallbackMaterials");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFallbackMaterial(BNM::IL2CPP::Il2CppObject* sourceMaterial, BNM::IL2CPP::Il2CppObject* targetMaterial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFallbackMaterial", 2);
					return __bnm__method__(sourceMaterial, targetMaterial);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFallbackMaterial_1(BNM::IL2CPP::Il2CppObject* fontAsset, BNM::IL2CPP::Il2CppObject* sourceMaterial, int atlasIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFallbackMaterial", 3);
					return __bnm__method__(fontAsset, sourceMaterial, atlasIndex);
				}
				
			};
		}
	}
}
