#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReplayController : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReplayController", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $finished$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$finished$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$finished$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$finished$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $paused$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$paused$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$paused$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$paused$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $position$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$position$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$position$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$position$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EventTrace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventTrace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace */
		void set_m_EventTrace(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EventTrace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/Enumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Enumerator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enumerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/Enumerator */
		void set_m_Enumerator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Enumerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>> */
		template <typename T = void* /*GENERICTYPE*/> T m_DeviceIDMappings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceIDMappings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Collections.Generic.KeyValuePair`2<System.Int32,System.Int32>> */
		void set_m_DeviceIDMappings(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceIDMappings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_CreateNewDevices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CreateNewDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_CreateNewDevices(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CreateNewDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T m_CreatedDevices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CreatedDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputDevice> */
		void set_m_CreatedDevices(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CreatedDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnFinished() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_m_OnFinished(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnFinished");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		void set_m_OnEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_StartTimeAsPerFirstEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartTimeAsPerFirstEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_StartTimeAsPerFirstEvent(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_StartTimeAsPerFirstEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_StartTimeAsPerRuntime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartTimeAsPerRuntime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_StartTimeAsPerRuntime(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_StartTimeAsPerRuntime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_AllEventsByTimeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllEventsByTimeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_AllEventsByTimeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AllEventsByTimeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		template <typename T = void* /*GENERICTYPE*/> T m_AllEventsByTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllEventsByTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		void set_m_AllEventsByTime(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AllEventsByTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_finished() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_finished", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_finished(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_finished", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_paused() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paused", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_paused(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_paused", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T get_createdDevices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_createdDevices", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T WithDeviceMappedFromTo(BNM::IL2CPP::Il2CppObject* recordedDevice, BNM::IL2CPP::Il2CppObject* playbackDevice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithDeviceMappedFromTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recordedDevice, playbackDevice);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T WithDeviceMappedFromTo_1(int recordedDeviceId, int playbackDeviceId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithDeviceMappedFromTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recordedDeviceId, playbackDeviceId);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T WithAllDevicesMappedToNewInstances() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithAllDevicesMappedToNewInstances", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T OnFinished(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFinished", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T OnEvent(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T PlayOneEvent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayOneEvent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T Rewind() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rewind", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T PlayAllFramesOneByOne() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAllFramesOneByOne", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T PlayAllEvents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAllEvents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventTrace/ReplayController */
		template <typename T = GlobalNamespace::ReplayController*> T PlayAllEventsAccordingToTimestamps() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAllEventsAccordingToTimestamps", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBeginFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finished() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finished", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MoveNext(bool skipFrameEvents, BNM::IL2CPP::Il2CppObject** eventPtr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skipFrameEvents, eventPtr);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ApplyDeviceMapping(int originalDeviceId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDeviceMapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](originalDeviceId);
		}
		
	};
}
