#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class DataModifier$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "DataModifier`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _iModifyDataFromSourceMono() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iModifyDataFromSourceMono");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__iModifyDataFromSourceMono(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_iModifyDataFromSourceMono");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IDataSource`1<TData> */
				template <typename T = void* /*GENERICTYPE*/> T _modifyDataFromSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_modifyDataFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IDataSource`1<TData> */
				void set__modifyDataFromSource(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_modifyDataFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _applyModifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_applyModifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__applyModifier(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_applyModifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> static T $InvalidAsset$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InvalidAsset$");
					return __bnm__field__();
				}
				/* @param value Orig Type: TData */
				static void set_$InvalidAsset$(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$InvalidAsset$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T _thisDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thisDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TData */
				void set__thisDataAsset(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_thisDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T _currentDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TData */
				void set__currentDataAsset(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_currentDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: TData */
				template <typename T = void*> static T get_InvalidAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvalidAsset", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IDataSource`1<TData> */
				template <typename T = void* /*GENERICTYPE*/> T get_ModifyDataFromSource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModifyDataFromSource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentDataVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDataVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetSources(void* /*GENERICTYPE*/ modifyDataFromSource, BNM::IL2CPP::Il2CppObject* updateAfter, int updateMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetSources", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modifyDataFromSource, updateAfter, updateMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllDataModifier(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, void* /*GENERICTYPE*/ modifyDataFromSource, bool applyModifier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDataModifier", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, modifyDataFromSource, applyModifier);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectModifyDataFromSource(void* /*GENERICTYPE*/ modifyDataFromSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectModifyDataFromSource", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modifyDataFromSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectApplyModifier(bool applyModifier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectApplyModifier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](applyModifier);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__17_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__17_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
