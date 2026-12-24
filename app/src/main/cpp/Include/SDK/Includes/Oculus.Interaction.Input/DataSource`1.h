#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class DataSource$1 : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "DataSource`1", BNM::Image("Oculus.Interaction.dll"));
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
				template <typename T = bool> T _requiresUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requiresUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__requiresUpdate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_requiresUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.DataSource`1/UpdateModeFlags<TData> */
				template <typename T = void* /*GENERICTYPE*/> T _updateMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.DataSource`1/UpdateModeFlags<TData> */
				void set__updateMode(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_updateMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _updateAfter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__updateAfter(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_updateAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IDataSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateAfter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IDataSource */
				void set_UpdateAfter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UpdateAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentDataVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentDataVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentDataVersion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentDataVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InputDataAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputDataAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_InputDataAvailable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InputDataAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Started() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Started", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.DataSource`1/UpdateModeFlags<TData> */
				template <typename T = void* /*GENERICTYPE*/> T get_UpdateMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UpdateMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UpdateModeAfterPrevious() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UpdateModeAfterPrevious", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_InputDataAvailable(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_InputDataAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_InputDataAvailable(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_InputDataAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentDataVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDataVersion", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FixedUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetUpdateAfter(BNM::IL2CPP::Il2CppObject* updateAfter, int updateMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetUpdateAfter", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateAfter, updateMode);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T GetData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequiresUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequiresUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkInputDataRequiresUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkInputDataRequiresUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllDataSource(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDataSource", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectUpdateMode(int updateMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUpdateMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectUpdateAfter(BNM::IL2CPP::Il2CppObject* updateAfter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUpdateAfter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateAfter);
				}
				
			};
		}
	}
}
