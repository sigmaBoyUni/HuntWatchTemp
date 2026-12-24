#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class UpdateDriverAfterDataSource : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "UpdateDriverAfterDataSource", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _updateDriver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateDriver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__updateDriver(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_updateDriver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IUpdateDriver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateDriver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateDriver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IUpdateDriver */
			void set_UpdateDriver(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UpdateDriver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _dataSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__dataSource(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_dataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IDataSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DataSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IDataSource */
			void set_DataSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Drive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Drive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllUpdateDriverAfterDataSource(BNM::IL2CPP::Il2CppObject* updateDriver, BNM::IL2CPP::Il2CppObject* dataSource) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllUpdateDriverAfterDataSource", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateDriver, dataSource);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectUpdateDriver(BNM::IL2CPP::Il2CppObject* updateDriver) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUpdateDriver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateDriver);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectDataSource(BNM::IL2CPP::Il2CppObject* dataSource) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDataSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataSource);
			}
			
		};
	}
}
