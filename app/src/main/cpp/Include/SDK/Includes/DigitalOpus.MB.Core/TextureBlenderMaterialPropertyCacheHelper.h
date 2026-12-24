#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlenderMaterialPropertyCacheHelper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlenderMaterialPropertyCacheHelper", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.TextureBlenderMaterialPropertyCacheHelper/MaterialPropertyPair,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T nonTexturePropertyValuesForSourceMaterials() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nonTexturePropertyValuesForSourceMaterials");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.TextureBlenderMaterialPropertyCacheHelper/MaterialPropertyPair,System.Object> */
				void set_nonTexturePropertyValuesForSourceMaterials(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nonTexturePropertyValuesForSourceMaterials");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AllNonTexturePropertyValuesAreEqual(BNM::Structures::Mono::String* prop) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllNonTexturePropertyValuesAreEqual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CacheMaterialProperty(BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::String* property, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheMaterialProperty", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, property, $value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueIfAllSourceAreTheSameOrDefault(BNM::Structures::Mono::String* property, BNM::IL2CPP::Il2CppObject* defaultValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueIfAllSourceAreTheSameOrDefault", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, defaultValue);
				}
				
			};
		}
	}
}
