#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputRemoting : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputRemoting", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Flags */
			template <typename T = int> T m_Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputRemoting/Flags */
			void set_m_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalManager() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalManager");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputManager */
			void set_m_LocalManager(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalManager");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Subscriber[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Subscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputRemoting/Subscriber[] */
			void set_m_Subscribers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/RemoteSender[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Senders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Senders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputRemoting/RemoteSender[] */
			void set_m_Senders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Senders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sending() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sending", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sending(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sending", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartSending() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartSending", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopSending() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSending", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnNext(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnNext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnError(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IDisposable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ observer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](observer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendInitialMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendInitialMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendAllGeneratedLayouts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAllGeneratedLayouts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendLayout(BNM::Structures::Mono::String* layoutName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendAllDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAllDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent(BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr, device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDeviceChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendLayoutChange(BNM::Structures::Mono::String* layout, int change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendLayoutChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layout, change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindOrCreateSenderRecord(int senderId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateSenderRecord", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](senderId);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BuildLayoutNamespace(int senderId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildLayoutNamespace", 1);
				return __bnm__method__(senderId);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindLocalDeviceId(int remoteDeviceId, int senderIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLocalDeviceId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteDeviceId, senderIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetDeviceByRemoteId(int remoteDeviceId, int senderIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDeviceByRemoteId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteDeviceId, senderIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_manager() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manager", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveRemoteDevices(int participantId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRemoteDevices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](participantId);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeData(void* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeData", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: TData */
			template <typename T = void*> static T DeserializeData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeData", 1);
				return __bnm__method__(data);
			}
			
		};
	}
}
