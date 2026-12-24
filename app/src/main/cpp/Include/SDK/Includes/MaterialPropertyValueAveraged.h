#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MaterialPropertyValueAveraged
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaterialPropertyValueAveraged", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TryGetPropValueFromMaterialAndBlendIntoAverage(BNM::IL2CPP::Il2CppObject* mat, BNM::IL2CPP::Il2CppObject* property) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPropValueFromMaterialAndBlendIntoAverage", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat, property);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAverage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAverage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NumValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAverageValueOrDefaultOnMaterial(BNM::IL2CPP::Il2CppObject* mat, BNM::IL2CPP::Il2CppObject* property) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAverageValueOrDefaultOnMaterial", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat, property);
		}
		
	};
}
