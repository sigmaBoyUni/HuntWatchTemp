#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class RecommendedAsConfigurableAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "RecommendedAsConfigurableAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $RecommendedAsConfigurable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RecommendedAsConfigurable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$RecommendedAsConfigurable$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RecommendedAsConfigurable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			template <typename T = System::ComponentModel::RecommendedAsConfigurableAttribute*> static T No() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("No");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			static void set_No(System::ComponentModel::RecommendedAsConfigurableAttribute* value) {
				static BNM::Field<System::ComponentModel::RecommendedAsConfigurableAttribute*> __bnm__field__ = StaticClass().GetField("No");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			template <typename T = System::ComponentModel::RecommendedAsConfigurableAttribute*> static T Yes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Yes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			static void set_Yes(System::ComponentModel::RecommendedAsConfigurableAttribute* value) {
				static BNM::Field<System::ComponentModel::RecommendedAsConfigurableAttribute*> __bnm__field__ = StaticClass().GetField("Yes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			template <typename T = System::ComponentModel::RecommendedAsConfigurableAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RecommendedAsConfigurableAttribute */
			static void set_Default(System::ComponentModel::RecommendedAsConfigurableAttribute* value) {
				static BNM::Field<System::ComponentModel::RecommendedAsConfigurableAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RecommendedAsConfigurable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecommendedAsConfigurable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefaultAttribute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultAttribute", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
