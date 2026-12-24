#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputDevice : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputDevice", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidDeviceId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidDeviceId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidDeviceId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidDeviceId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kLocalParticipantId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kLocalParticipantId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kLocalParticipantId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kLocalParticipantId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kInvalidDeviceIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kInvalidDeviceIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kInvalidDeviceIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kInvalidDeviceIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice/DeviceFlags */
			template <typename T = int> T m_DeviceFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice/DeviceFlags */
			void set_m_DeviceFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DeviceFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DeviceId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DeviceId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DeviceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ParticipantId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParticipantId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ParticipantId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ParticipantId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DeviceIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DeviceIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DeviceIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputDeviceDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Description() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputDeviceDescription */
			void set_m_Description(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T m_LastUpdateTimeInternal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUpdateTimeInternal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_m_LastUpdateTimeInternal(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastUpdateTimeInternal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_CurrentUpdateStepCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentUpdateStepCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_CurrentUpdateStepCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_CurrentUpdateStepCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_AliasesForEachControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AliasesForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
			void set_m_AliasesForEachControl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_AliasesForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_UsagesForEachControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsagesForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
			void set_m_UsagesForEachControl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_UsagesForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_UsageToControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsageToControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl[] */
			void set_m_UsageToControl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_UsageToControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ChildrenForEachControl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildrenForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl[] */
			void set_m_ChildrenForEachControl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ChildrenForEachControl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_StateOffsetToControlMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateOffsetToControlMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			void set_m_StateOffsetToControlMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_StateOffsetToControlMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice/ControlBitRangeNode[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ControlTreeNodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlTreeNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice/ControlBitRangeNode[] */
			void set_m_ControlTreeNodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ControlTreeNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ControlTreeIndices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlTreeIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16[] */
			void set_m_ControlTreeIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ControlTreeIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kControlIndexBits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kControlIndexBits");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kControlIndexBits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kControlIndexBits");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kStateOffsetBits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kStateOffsetBits");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kStateOffsetBits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kStateOffsetBits");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kStateSizeBits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kStateSizeBits");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kStateSizeBits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kStateSizeBits");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputDeviceDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_description() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_description", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_canRunInBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canRunInBackground", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_added() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_added", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_remote() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remote", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_native() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_native", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_updateBeforeRender() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateBeforeRender", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_deviceId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_lastUpdateTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastUpdateTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_wasUpdatedThisFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wasUpdatedThisFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> T get_allControls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allControls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_valueType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_valueSizeInBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueSizeInBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T get_all() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_all", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromBufferAsObject(void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromBufferAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromStateAsObject(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateAsObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValueFromStateIntoBuffer(void* /*POINTER*/ statePtr, void* /*POINTER*/ bufferPtr, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateIntoBuffer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr, bufferPtr, bufferSize);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompareValue(void* /*POINTER*/ firstStatePtr, void* /*POINTER*/ secondStatePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstStatePtr, secondStatePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyConfigurationChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyConfigurationChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConfigurationChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConfigurationChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T ExecuteCommand(void* command) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCommand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T ExecuteCommand_1(void* /*POINTER*/ commandPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCommand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T QueryEnabledStateFromRuntime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryEnabledStateFromRuntime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disabledInFrontend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disabledInFrontend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disabledInFrontend(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disabledInFrontend", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disabledInRuntime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disabledInRuntime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disabledInRuntime(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disabledInRuntime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disabledWhileInBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disabledWhileInBackground", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disabledWhileInBackground(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disabledWhileInBackground", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T EncodeStateOffsetToControlMapEntry(BNM::Types::uint controlIndex, BNM::Types::uint stateOffsetInBits, BNM::Types::uint stateSizeInBits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeStateOffsetToControlMapEntry", 3);
				return __bnm__method__(controlIndex, stateOffsetInBits, stateSizeInBits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DecodeStateOffsetToControlMapEntry(BNM::Types::uint entry, BNM::IL2CPP::Il2CppObject** controlIndex, BNM::IL2CPP::Il2CppObject** stateOffset, BNM::IL2CPP::Il2CppObject** stateSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeStateOffsetToControlMapEntry", 4);
				return __bnm__method__(entry, controlIndex, stateOffset, stateSize);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasControlsWithDefaultState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasControlsWithDefaultState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasControlsWithDefaultState(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasControlsWithDefaultState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasDontResetControls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasDontResetControls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasDontResetControls(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasDontResetControls", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasStateCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasStateCallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasStateCallbacks(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasStateCallbacks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasEventMerger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasEventMerger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasEventMerger(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasEventMerger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasEventPreProcessor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasEventPreProcessor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasEventPreProcessor(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasEventPreProcessor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddDeviceUsage(BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeviceUsage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveDeviceUsage(BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDeviceUsage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearDeviceUsages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearDeviceUsages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RequestSync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RequestReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestReset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExecuteEnableCommand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteEnableCommand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExecuteDisableCommand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDisableCommand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> static T Build(BNM::Structures::Mono::String* layoutName, BNM::Structures::Mono::String* layoutVariants, BNM::IL2CPP::Il2CppObject* deviceDescription, bool noPrecompiledLayouts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 4);
				return __bnm__method__(layoutName, layoutVariants, deviceDescription, noPrecompiledLayouts);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteChangedControlStates(void* /*POINTER*/ deviceStateBuffer, void* /*POINTER*/ statePtr, BNM::Types::uint stateSizeInBytes, BNM::Types::uint stateOffsetInDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChangedControlStates", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceStateBuffer, statePtr, stateSizeInBytes, stateOffsetInDevice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WritePartialChangedControlStatesInternal(void* /*POINTER*/ statePtr, BNM::Types::uint stateSizeInBits, BNM::Types::uint stateOffsetInDeviceInBits, void* /*POINTER*/ deviceStatePtr, BNM::IL2CPP::Il2CppObject* parentNode, BNM::Types::uint startOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePartialChangedControlStatesInternal", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr, stateSizeInBits, stateOffsetInDeviceInBits, deviceStatePtr, parentNode, startOffset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpControlBitRangeNode(int nodeIndex, BNM::IL2CPP::Il2CppObject* node, BNM::Types::uint startOffset, BNM::Types::uint sizeInBits, void* /*GENERICTYPE*/ output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpControlBitRangeNode", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodeIndex, node, startOffset, sizeInBits, output);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpControlTree(BNM::IL2CPP::Il2CppObject* parentNode, BNM::Types::uint startOffset, void* /*GENERICTYPE*/ output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpControlTree", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentNode, startOffset, output);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DumpControlTree_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpControlTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteChangedControlStatesInternal(void* /*POINTER*/ statePtr, BNM::Types::uint stateSizeInBits, void* /*POINTER*/ deviceStatePtr, BNM::IL2CPP::Il2CppObject* parentNode, BNM::Types::uint startOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChangedControlStatesInternal", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr, stateSizeInBits, deviceStatePtr, parentNode, startOffset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasDataChangedInRange(void* /*POINTER*/ deviceStatePtr, void* /*POINTER*/ statePtr, BNM::Types::uint startOffset, BNM::Types::uint sizeInBits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasDataChangedInRange", 4);
				return __bnm__method__(deviceStatePtr, statePtr, startOffset, sizeInBits);
			}
			
		};
	}
}
