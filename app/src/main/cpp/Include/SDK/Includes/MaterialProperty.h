#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MaterialProperty
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaterialProperty", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_PropertyName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PropertyName(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PropertyName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/MaterialPropertyValueAveraged */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAverageCalculator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAverageCalculator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
