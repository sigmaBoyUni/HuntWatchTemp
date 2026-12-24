#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MaterialPropertyValueAveragedColor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaterialPropertyValueAveragedColor", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T averageVal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("averageVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_averageVal(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("averageVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numValues(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
