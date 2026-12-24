#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputEventTrace : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEventTrace", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T kDefaultBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultBufferSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_kDefaultBufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kDefaultBufferSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ChangeCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChangeCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ChangeCounter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChangeCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_Enabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_Enabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Enabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`3<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnFilterEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnFilterEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`3<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice,System.Boolean> */
				void set_m_OnFilterEvent(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnFilterEvent");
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
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
				template <typename T = void* /*GENERICTYPE*/> T m_EventListeners() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventListeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
				void set_m_EventListeners(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EventListeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_EventBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_EventBufferSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_EventBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_MaxEventBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxEventBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_MaxEventBufferSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_MaxEventBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_GrowIncrementSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrowIncrementSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_GrowIncrementSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_GrowIncrementSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_EventCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_EventCount(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_EventCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_EventSizeInBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_EventSizeInBytes(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_EventSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T m_EventBufferStorage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventBufferStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_m_EventBufferStorage(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("m_EventBufferStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T m_EventBufferHeadStorage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventBufferHeadStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_m_EventBufferHeadStorage(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("m_EventBufferHeadStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T m_EventBufferTailStorage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventBufferTailStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_m_EventBufferTailStorage(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("m_EventBufferTailStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_HasWrapped() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasWrapped");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_HasWrapped(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasWrapped");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_RecordFrameMarkers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RecordFrameMarkers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_RecordFrameMarkers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RecordFrameMarkers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/DeviceInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_DeviceInfos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceInfos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/DeviceInfo[] */
				void set_m_DeviceInfos(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_DeviceInfos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T kFileVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kFileVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_kFileVersion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kFileVersion");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_FrameMarkerEvent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrameMarkerEvent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_deviceId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_deviceId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_recordFrameMarkers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recordFrameMarkers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_recordFrameMarkers(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recordFrameMarkers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_eventCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_totalEventSizeInBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalEventSizeInBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_allocatedSizeInBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allocatedSizeInBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_maxSizeInBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxSizeInBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.LowLevel.InputEventTrace/DeviceInfo> */
				template <typename T = void* /*GENERICTYPE*/> T get_deviceInfos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceInfos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Func`3<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_onFilterEvent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onFilterEvent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onFilterEvent(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onFilterEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_onEvent(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_onEvent(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteTo(BNM::Structures::Mono::String* filePath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filePath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteTo_1(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadFrom(BNM::Structures::Mono::String* filePath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filePath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadFrom_1(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace */
				template <typename T = UnityEngine::InputSystem::LowLevel::InputEventTrace*> static T LoadFrom(BNM::Structures::Mono::String* filePath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFrom", 1);
					return __bnm__method__(filePath);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace */
				template <typename T = UnityEngine::InputSystem::LowLevel::InputEventTrace*> static T LoadFrom_1(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFrom", 1);
					return __bnm__method__(stream);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Replay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replay", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Resize(int64_t newBufferSize, int64_t newMaxBufferSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newBufferSize, newMaxBufferSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Enable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Disable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetNextEvent(BNM::IL2CPP::Il2CppObject* current) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](current);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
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
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T get_m_EventBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_m_EventBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_m_EventBuffer(void* /*POINTER*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_m_EventBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T get_m_EventBufferHead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_m_EventBufferHead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_m_EventBufferHead(void* /*POINTER*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_m_EventBufferHead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T get_m_EventBufferTail() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_m_EventBufferTail", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_m_EventBufferTail(void* /*POINTER*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_m_EventBufferTail", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Allocate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnBeforeUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnInputEvent(BNM::IL2CPP::Il2CppObject* inputEvent, BNM::IL2CPP::Il2CppObject* device) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputEvent, device);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_kFileFormat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_kFileFormat", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
