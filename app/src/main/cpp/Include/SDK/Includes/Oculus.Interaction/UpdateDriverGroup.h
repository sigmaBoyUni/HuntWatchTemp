#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class UpdateDriverGroup : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "UpdateDriverGroup", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsRootDriver$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRootDriver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsRootDriver$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRootDriver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _updateDrivers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateDrivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__updateDrivers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_updateDrivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IUpdateDriver> */
			template <typename T = void* /*GENERICTYPE*/> T Drivers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Drivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IUpdateDriver> */
			void set_Drivers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Drivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _iterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__iterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRootDriver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRootDriver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsRootDriver(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRootDriver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Iterations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Iterations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Iterations(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Iterations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Drive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Drive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllUpdateDriverGroup(void* /*GENERICTYPE*/ updateDrivers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllUpdateDriverGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateDrivers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectUpdateDrivers(void* /*GENERICTYPE*/ updateDrivers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUpdateDrivers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateDrivers);
			}
			
		};
	}
}
