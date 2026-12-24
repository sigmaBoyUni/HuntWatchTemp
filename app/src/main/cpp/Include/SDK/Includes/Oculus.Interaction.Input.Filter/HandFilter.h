#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			namespace Filter {
				class HandFilter : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Input.Filter", "HandFilter", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T _isdkExternalHandSourceId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isdkExternalHandSourceId");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set__isdkExternalHandSourceId(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_isdkExternalHandSourceId");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T _isdkOneEuroHandModifierId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isdkOneEuroHandModifierId");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set__isdkOneEuroHandModifierId(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_isdkOneEuroHandModifierId");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T _isdkSuccess() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isdkSuccess");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set__isdkSuccess(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_isdkSuccess");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Input.HandFilterParameterBlock */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _filterParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filterParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.HandFilterParameterBlock */
					void set__filterParameters(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_filterParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _dataSourceHandle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataSourceHandle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__dataSourceHandle(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dataSourceHandle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _handModifierHandle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handModifierHandle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__handModifierHandle(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handModifierHandle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T _logPrefix() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logPrefix");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set__logPrefix(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_logPrefix");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _hasFlaggedError() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasFlaggedError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__hasFlaggedError(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasFlaggedError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Input.Filter.HandData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _handData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.Filter.HandData */
					void set__handData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataSource_Create(int id) {
						static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataSource_Create");
						return (T)__bnm__method__(id);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataSource_Destroy(int handle) {
						static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataSource_Destroy");
						return (T)__bnm__method__(handle);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataModifier_Create(int id, int handle) {
						static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataModifier_Create");
						return (T)__bnm__method__(id, handle);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataSource_Update(int handle) {
						static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataSource_Update");
						return (T)__bnm__method__(handle);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataSource_GetData(int handle, BNM::IL2CPP::Il2CppObject* data) {
						static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataSource_GetData");
						return (T)__bnm__method__(handle, data);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_ExternalHandSource_SetData(int handle, BNM::IL2CPP::Il2CppObject* data) {
						static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_ExternalHandSource_SetData");
						return (T)__bnm__method__(handle, data);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T isdk_DataSource_SetAttributeFloat(int handle, int attrId, float $value) {
						static auto __bnm__method__ = (T(*)(int, int, float))BNM::GetExternMethod("Oculus.Interaction.Input.Filter::HandFilter::isdk_DataSource_SetAttributeFloat");
						return (T)__bnm__method__(handle, attrId, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* handDataAsset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handDataAsset);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UpdateFilterParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFilterParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UpdateHandData(BNM::IL2CPP::Il2CppObject* handDataAsset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHandData", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handDataAsset);
					}
					
				};
			}
		}
	}
}
