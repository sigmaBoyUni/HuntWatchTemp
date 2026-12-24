#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputStateHistory : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputStateHistory", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T kDefaultHistorySize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultHistorySize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_kDefaultHistorySize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kDefaultHistorySize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputStateHistory/Record> */
				template <typename T = void* /*GENERICTYPE*/> T $onRecordAdded$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$onRecordAdded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputStateHistory/Record> */
				void set_$onRecordAdded$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$onRecordAdded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`4<UnityEngine.InputSystem.InputControl,System.Double,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T $onShouldRecordStateChange$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$onShouldRecordStateChange$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`4<UnityEngine.InputSystem.InputControl,System.Double,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Boolean> */
				void set_$onShouldRecordStateChange$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$onShouldRecordStateChange$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Controls() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Controls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputControl[] */
				void set_m_Controls(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Controls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ControlCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ControlCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ControlCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T m_RecordBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RecordBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
				void set_m_RecordBuffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RecordBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_StateSizeInBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_StateSizeInBytes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StateSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_RecordCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RecordCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_RecordCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RecordCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_HistoryDepth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HistoryDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_HistoryDepth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HistoryDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ExtraMemoryPerRecord() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExtraMemoryPerRecord");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ExtraMemoryPerRecord(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ExtraMemoryPerRecord");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_HeadIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HeadIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_HeadIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HeadIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_CurrentVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_CurrentVersion(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_CurrentVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
				template <typename T = void* /*GENERICTYPE*/> T m_UpdateMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
				void set_m_UpdateMask(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UpdateMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_AddNewControls() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AddNewControls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_AddNewControls(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AddNewControls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_historyDepth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_historyDepth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_historyDepth(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_historyDepth", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_extraMemoryPerRecord() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_extraMemoryPerRecord", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_extraMemoryPerRecord(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_extraMemoryPerRecord", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
				template <typename T = int> T get_updateMask() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateMask", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_updateMask(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateMask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControl> */
				template <typename T = void* /*GENERICTYPE*/> T get_controls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/Record */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputStateHistory/Record> */
				template <typename T = void* /*GENERICTYPE*/> T get_onRecordAdded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onRecordAdded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onRecordAdded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onRecordAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`4<UnityEngine.InputSystem.InputControl,System.Double,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_onShouldRecordStateChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onShouldRecordStateChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onShouldRecordStateChange(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onShouldRecordStateChange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/Record */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddRecord(BNM::IL2CPP::Il2CppObject* record) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRecord", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/Record */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RecordStateChange(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordStateChange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, eventPtr);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/Record */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RecordStateChange_1(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr, double time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordStateChange", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, statePtr, time);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.InputSystem.LowLevel.InputStateHistory/Record> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Allocate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RecordIndexToUserIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordIndexToUserIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T UserIndexToRecordIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserIndexToRecordIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/RecordHeader* */
				template <typename T = void* /*POINTER*/> T GetRecord(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRecord", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/RecordHeader* */
				template <typename T = void* /*POINTER*/> T GetRecordUnchecked(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRecordUnchecked", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory/RecordHeader* */
				template <typename T = void* /*POINTER*/> T AllocateRecord(BNM::IL2CPP::Il2CppObject** index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateRecord", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T ReadValue(void* /*POINTER*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject(void* /*POINTER*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyControlStateChanged(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr, int64_t monitorIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyControlStateChanged", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, eventPtr, monitorIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyTimerExpired(BNM::IL2CPP::Il2CppObject* control, double time, int64_t monitorIndex, int timerIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyTimerExpired", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, monitorIndex, timerIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_bytesPerRecord() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bytesPerRecord", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
