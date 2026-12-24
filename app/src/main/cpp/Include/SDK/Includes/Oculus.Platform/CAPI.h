#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class CAPI : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "CAPI", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DLL_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DLL_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DLL_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DLL_NAME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.UTF8Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T nativeStringEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeStringEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.UTF8Encoding */
			static void set_nativeStringEncoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nativeStringEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T VoipFilterBufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoipFilterBufferSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_VoipFilterBufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VoipFilterBufferSize");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ArrayOfStructsToIntPtr(BNM::IL2CPP::Il2CppObject* ar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayOfStructsToIntPtr", 1);
				return __bnm__method__(ar);
			}
			/* @brief Orig Type: Oculus.Platform.CAPI/ovrKeyValuePair[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DictionaryToOVRKeyValuePairs(void* /*GENERICTYPE*/ dict) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DictionaryToOVRKeyValuePairs", 1);
				return __bnm__method__(dict);
			}
			/* @brief Orig Type: Oculus.Platform.CAPI/ovrKeyValuePair[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DictionaryToOVRKeyValuePairs_1(void* /*GENERICTYPE*/ dict) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DictionaryToOVRKeyValuePairs", 1);
				return __bnm__method__(dict);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T IntPtrToByteArray(BNM::Types::nuint data, BNM::Types::ulong size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntPtrToByteArray", 2);
				return __bnm__method__(data, size);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T DataStoreFromNative(BNM::Types::nuint pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DataStoreFromNative", 1);
				return __bnm__method__(pointer);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T StringFromNative(BNM::Types::nuint pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringFromNative", 1);
				return __bnm__method__(pointer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNativeStringLengthNotIncludingNullTerminator(BNM::Types::nuint pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeStringLengthNotIncludingNullTerminator", 1);
				return __bnm__method__(pointer);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DateTimeFromNative(BNM::Types::ulong seconds_since_the_one_true_epoch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateTimeFromNative", 1);
				return __bnm__method__(seconds_since_the_one_true_epoch);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T DateTimeToNative(BNM::IL2CPP::Il2CppObject* dt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateTimeToNative", 1);
				return __bnm__method__(dt);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BlobFromNative(BNM::Types::uint size, BNM::Types::nuint pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlobFromNative", 2);
				return __bnm__method__(size, pointer);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FiledataFromNative(BNM::Types::uint size, BNM::Types::nuint pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FiledataFromNative", 2);
				return __bnm__method__(size, pointer);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T StringToNative(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToNative", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UnityInitWrapper(BNM::Structures::Mono::String* appId) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitWrapper");
				return (T)__bnm__method__(appId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UnityInitGlobals(BNM::Types::nuint loggingCB) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitGlobals");
				return (T)__bnm__method__(loggingCB);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UnityInitWrapperAsynchronous(BNM::Structures::Mono::String* appId) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitWrapperAsynchronous");
				return (T)__bnm__method__(appId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UnityInitWrapperStandalone(BNM::Structures::Mono::String* accessToken, BNM::Types::nuint loggingCB) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitWrapperStandalone");
				return (T)__bnm__method__(accessToken, loggingCB);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Platform_InitializeStandaloneOculus(BNM::IL2CPP::Il2CppObject* init) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Platform_InitializeStandaloneOculus");
				return (T)__bnm__method__(init);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PlatformInitializeWithAccessToken(BNM::Types::ulong appId, BNM::Structures::Mono::String* accessToken) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PlatformInitializeWithAccessToken");
				return (T)__bnm__method__(appId, accessToken);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PlatformInitializeWithAccessTokenAndOptions(BNM::Types::ulong appId, BNM::Structures::Mono::String* accessToken, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configOptions, BNM::IL2CPP::Il2CppObject* numOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PlatformInitializeWithAccessTokenAndOptions");
				return (T)__bnm__method__(appId, accessToken, configOptions, numOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UnityInitWrapperWindows(BNM::Structures::Mono::String* appId, BNM::Types::nuint loggingCB) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitWrapperWindows");
				return (T)__bnm__method__(appId, loggingCB);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UnityInitWrapperWindowsAsynchronous(BNM::Structures::Mono::String* appId, BNM::Types::nuint loggingCB) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityInitWrapperWindowsAsynchronous");
				return (T)__bnm__method__(appId, loggingCB);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_SetDeveloperAccessToken(BNM::Structures::Mono::String* accessToken) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SetDeveloperAccessToken");
				return (T)__bnm__method__(accessToken);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GetLoggedInUserLocale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GetLoggedInUserLocale", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GetLoggedInUserLocale_Native() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GetLoggedInUserLocale_Native");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PopMessage() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PopMessage");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_FreeMessage(BNM::Types::nuint message) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_FreeMessage");
				return (T)__bnm__method__(message);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Voip_CreateEncoder() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_CreateEncoder");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_DestroyEncoder(BNM::Types::nuint encoder) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_DestroyEncoder");
				return (T)__bnm__method__(encoder);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Voip_CreateDecoder() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_CreateDecoder");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_DestroyDecoder(BNM::Types::nuint decoder) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_DestroyDecoder");
				return (T)__bnm__method__(decoder);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipDecoder_Decode(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* compressedData, BNM::Types::ulong compressedSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipDecoder_Decode");
				return (T)__bnm__method__(obj, compressedData, compressedSize);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Microphone_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Microphone_Destroy(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_Destroy");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetSystemVoipPassthrough(bool passthrough) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetSystemVoipPassthrough");
				return (T)__bnm__method__(passthrough);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetSystemVoipMicrophoneMuted(int muted) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetSystemVoipMicrophoneMuted");
				return (T)__bnm__method__(muted);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UnityResetTestPlatform() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UnityResetTestPlatform");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_GetWithMessageType(BNM::Structures::Mono::String* url, int messageType) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_GetWithMessageType");
				return (T)__bnm__method__(url, messageType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_CrashApplication() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_CrashApplication");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetMicrophoneFilterCallback(BNM::IL2CPP::Il2CppObject* cb) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetMicrophoneFilterCallback");
				return (T)__bnm__method__(cb);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetMicrophoneFilterCallbackWithFixedSizeBuffer(BNM::IL2CPP::Il2CppObject* cb, BNM::IL2CPP::Il2CppObject* bufferSizeElements) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetMicrophoneFilterCallbackWithFixedSizeBuffer");
				return (T)__bnm__method__(cb, bufferSizeElements);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogNewUnifiedEvent(int eventName, void* /*GENERICTYPE*/ values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogNewUnifiedEvent", 2);
				return __bnm__method__(eventName, values);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogNewEvent(BNM::Structures::Mono::String* eventName, void* /*GENERICTYPE*/ values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogNewEvent", 2);
				return __bnm__method__(eventName, values);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Log_NewEvent(BNM::Types::nuint eventName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, BNM::IL2CPP::Il2CppObject* length) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Log_NewEvent");
				return (T)__bnm__method__(eventName, values, length);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationLifecycle_GetLaunchDetails() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationLifecycle_GetLaunchDetails");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationLifecycle_LogDeeplinkResult(BNM::Structures::Mono::String* trackingID, int result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationLifecycle_LogDeeplinkResult", 2);
				return __bnm__method__(trackingID, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationLifecycle_LogDeeplinkResult_Native(BNM::Types::nuint trackingID, int result) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationLifecycle_LogDeeplinkResult_Native");
				return (T)__bnm__method__(trackingID, result);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_StartTransfer(BNM::Structures::Mono::String* url, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* headers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_HTTP_StartTransfer", 2);
				return __bnm__method__(url, headers);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_StartTransfer_Native(BNM::Types::nuint url, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* headers, BNM::IL2CPP::Il2CppObject* numItems) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_StartTransfer_Native");
				return (T)__bnm__method__(url, headers, numItems);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_HTTP_Write(BNM::Types::ulong transferId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, BNM::IL2CPP::Il2CppObject* length) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_Write");
				return (T)__bnm__method__(transferId, bytes, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_HTTP_WriteEOM(BNM::Types::ulong transferId) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_WriteEOM");
				return (T)__bnm__method__(transferId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Message_GetStringForJavascript(BNM::Types::nuint message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Message_GetStringForJavascript", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetStringForJavascript_Native(BNM::Types::nuint message) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetStringForJavascript_Native");
				return (T)__bnm__method__(message);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetAmbisonicFloatPCM(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetAmbisonicFloatPCM");
				return (T)__bnm__method__(connection_id, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetAmbisonicInt16PCM(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetAmbisonicInt16PCM");
				return (T)__bnm__method__(connection_id, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetAmbisonicInterleavedFloatPCM(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetAmbisonicInterleavedFloatPCM");
				return (T)__bnm__method__(connection_id, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetAmbisonicInterleavedInt16PCM(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetAmbisonicInterleavedInt16PCM");
				return (T)__bnm__method__(connection_id, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_NetSync_GetListenerPosition(int64_t connection_id, BNM::Types::ulong sessionId, BNM::IL2CPP::Il2CppObject* position) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetListenerPosition");
				return (T)__bnm__method__(connection_id, sessionId, position);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetMonostreamFloatPCM(int64_t connection_id, BNM::Types::ulong sessionId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetMonostreamFloatPCM");
				return (T)__bnm__method__(connection_id, sessionId, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetMonostreamInt16PCM(int64_t connection_id, BNM::Types::ulong session_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetMonostreamInt16PCM");
				return (T)__bnm__method__(connection_id, session_id, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSync_GetPcmBufferMaxSamples() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetPcmBufferMaxSamples");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_NetSync_GetVoipAmplitude(int64_t connection_id, BNM::Types::ulong sessionId, BNM::IL2CPP::Il2CppObject* amplitude) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetVoipAmplitude");
				return (T)__bnm__method__(connection_id, sessionId, amplitude);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSync_SetListenerPosition(int64_t connection_id, BNM::IL2CPP::Il2CppObject* position) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetListenerPosition");
				return (T)__bnm__method__(connection_id, position);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_Party_PluginGetSharedMemHandle() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_PluginGetSharedMemHandle");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.VoipMuteState */
			template <typename T = int> static T ovr_Party_PluginGetVoipMicrophoneMuted() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_PluginGetVoipMicrophoneMuted");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_Party_PluginGetVoipPassthrough() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_PluginGetVoipPassthrough");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.SystemVoipStatus */
			template <typename T = int> static T ovr_Party_PluginGetVoipStatus() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_PluginGetVoipStatus");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_Accept(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_Accept");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.VoipDtxState */
			template <typename T = int> static T ovr_Voip_GetIsConnectionUsingDtx(BNM::Types::ulong peerID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetIsConnectionUsingDtx");
				return (T)__bnm__method__(peerID);
			}
			/* @brief Orig Type: Oculus.Platform.VoipBitrate */
			template <typename T = int> static T ovr_Voip_GetLocalBitrate(BNM::Types::ulong peerID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetLocalBitrate");
				return (T)__bnm__method__(peerID);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetOutputBufferMaxSize() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetOutputBufferMaxSize");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetPCM(BNM::Types::ulong senderID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetPCM");
				return (T)__bnm__method__(senderID, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetPCMFloat(BNM::Types::ulong senderID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetPCMFloat");
				return (T)__bnm__method__(senderID, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetPCMSize(BNM::Types::ulong senderID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetPCMSize");
				return (T)__bnm__method__(senderID);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetPCMWithTimestamp(BNM::Types::ulong senderID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* timestamp) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetPCMWithTimestamp");
				return (T)__bnm__method__(senderID, outputBuffer, outputBufferNumElements, timestamp);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Voip_GetPCMWithTimestampFloat(BNM::Types::ulong senderID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* timestamp) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetPCMWithTimestampFloat");
				return (T)__bnm__method__(senderID, outputBuffer, outputBufferNumElements, timestamp);
			}
			/* @brief Orig Type: Oculus.Platform.VoipBitrate */
			template <typename T = int> static T ovr_Voip_GetRemoteBitrate(BNM::Types::ulong peerID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetRemoteBitrate");
				return (T)__bnm__method__(peerID);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_Voip_GetSyncTimestamp(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetSyncTimestamp");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_Voip_GetSyncTimestampDifference(BNM::Types::uint lhs, BNM::Types::uint rhs) {
				static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetSyncTimestampDifference");
				return (T)__bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: Oculus.Platform.VoipMuteState */
			template <typename T = int> static T ovr_Voip_GetSystemVoipMicrophoneMuted() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetSystemVoipMicrophoneMuted");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.SystemVoipStatus */
			template <typename T = int> static T ovr_Voip_GetSystemVoipStatus() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetSystemVoipStatus");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetMicrophoneMuted(int state) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetMicrophoneMuted");
				return (T)__bnm__method__(state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetNewConnectionOptions(BNM::Types::nuint voipOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetNewConnectionOptions");
				return (T)__bnm__method__(voipOptions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_SetOutputSampleRate(int rate) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetOutputSampleRate");
				return (T)__bnm__method__(rate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_Start(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_Start");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Voip_Stop(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_Stop");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AbuseReport_LaunchAdvancedReportFlow(BNM::Types::ulong content_id, BNM::Types::nuint abuse_report_options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReport_LaunchAdvancedReportFlow");
				return (T)__bnm__method__(content_id, abuse_report_options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AbuseReport_ReportRequestHandled(int response) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReport_ReportRequestHandled");
				return (T)__bnm__method__(response);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_AddCount(BNM::Structures::Mono::String* name, BNM::Types::ulong count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Achievements_AddCount", 2);
				return __bnm__method__(name, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_AddCount_Native(BNM::Types::nuint name, BNM::Types::ulong count) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_AddCount_Native");
				return (T)__bnm__method__(name, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_AddFields(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* fields) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Achievements_AddFields", 2);
				return __bnm__method__(name, fields);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_AddFields_Native(BNM::Types::nuint name, BNM::Types::nuint fields) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_AddFields_Native");
				return (T)__bnm__method__(name, fields);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_GetAllDefinitions() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_GetAllDefinitions");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_GetAllProgress() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_GetAllProgress");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_GetDefinitionsByName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names, int count) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_GetDefinitionsByName");
				return (T)__bnm__method__(names, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_GetProgressByName(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names, int count) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_GetProgressByName");
				return (T)__bnm__method__(names, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_Unlock(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Achievements_Unlock", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Achievements_Unlock_Native(BNM::Types::nuint name) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Achievements_Unlock_Native");
				return (T)__bnm__method__(name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_CancelAppDownload() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_CancelAppDownload");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_CheckAppDownloadProgress() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_CheckAppDownloadProgress");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_GetInstalledApplications() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_GetInstalledApplications");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_GetVersion() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_GetVersion");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_InstallAppUpdateAndRelaunch(BNM::Types::nuint deeplink_options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_InstallAppUpdateAndRelaunch");
				return (T)__bnm__method__(deeplink_options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_LaunchOtherApp(BNM::Types::ulong appID, BNM::Types::nuint deeplink_options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_LaunchOtherApp");
				return (T)__bnm__method__(appID, deeplink_options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_StartAppDownload() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_StartAppDownload");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ApplicationLifecycle_GetRegisteredPIDs() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationLifecycle_GetRegisteredPIDs");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ApplicationLifecycle_GetSessionKey() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationLifecycle_GetSessionKey");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ApplicationLifecycle_RegisterSessionKey(BNM::Structures::Mono::String* sessionKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationLifecycle_RegisterSessionKey", 1);
				return __bnm__method__(sessionKey);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ApplicationLifecycle_RegisterSessionKey_Native(BNM::Types::nuint sessionKey) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationLifecycle_RegisterSessionKey_Native");
				return (T)__bnm__method__(sessionKey);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_Delete(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_Delete");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DeleteById(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DeleteById");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DeleteByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFile_DeleteByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DeleteByName_Native(BNM::Types::nuint assetFileName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DeleteByName_Native");
				return (T)__bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_Download(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_Download");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadById(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DownloadById");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFile_DownloadByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadByName_Native(BNM::Types::nuint assetFileName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DownloadByName_Native");
				return (T)__bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadCancel(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DownloadCancel");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadCancelById(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DownloadCancelById");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadCancelByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFile_DownloadCancelByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_DownloadCancelByName_Native(BNM::Types::nuint assetFileName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_DownloadCancelByName_Native");
				return (T)__bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_GetList() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_GetList");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_Status(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_Status");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_StatusById(BNM::Types::ulong assetFileID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_StatusById");
				return (T)__bnm__method__(assetFileID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_StatusByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFile_StatusByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFile_StatusByName_Native(BNM::Types::nuint assetFileName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFile_StatusByName_Native");
				return (T)__bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Avatar_LaunchAvatarEditor(BNM::Types::nuint options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Avatar_LaunchAvatarEditor");
				return (T)__bnm__method__(options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Avatar_UpdateMetaData(BNM::Structures::Mono::String* avatarMetaData, BNM::Structures::Mono::String* imageFilePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Avatar_UpdateMetaData", 2);
				return __bnm__method__(avatarMetaData, imageFilePath);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Avatar_UpdateMetaData_Native(BNM::Types::nuint avatarMetaData, BNM::Types::nuint imageFilePath) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Avatar_UpdateMetaData_Native");
				return (T)__bnm__method__(avatarMetaData, imageFilePath);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Create(BNM::Structures::Mono::String* leaderboardName, BNM::Types::nuint challengeOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Challenges_Create", 2);
				return __bnm__method__(leaderboardName, challengeOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Create_Native(BNM::Types::nuint leaderboardName, BNM::Types::nuint challengeOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_Create_Native");
				return (T)__bnm__method__(leaderboardName, challengeOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_DeclineInvite(BNM::Types::ulong challengeID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_DeclineInvite");
				return (T)__bnm__method__(challengeID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Delete(BNM::Types::ulong challengeID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_Delete");
				return (T)__bnm__method__(challengeID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Get(BNM::Types::ulong challengeID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_Get");
				return (T)__bnm__method__(challengeID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetEntries(BNM::Types::ulong challengeID, int limit, int filter, int startAt) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, int, int, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetEntries");
				return (T)__bnm__method__(challengeID, limit, filter, startAt);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetEntriesAfterRank(BNM::Types::ulong challengeID, int limit, BNM::Types::ulong afterRank) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, int, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetEntriesAfterRank");
				return (T)__bnm__method__(challengeID, limit, afterRank);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetEntriesByIds(BNM::Types::ulong challengeID, int limit, int startAt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs, BNM::Types::uint userIDLength) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetEntriesByIds");
				return (T)__bnm__method__(challengeID, limit, startAt, userIDs, userIDLength);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetList(BNM::Types::nuint challengeOptions, int limit) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetList");
				return (T)__bnm__method__(challengeOptions, limit);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetNextChallenges(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetNextChallenges");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetNextEntries(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetNextEntries");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetPreviousChallenges(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetPreviousChallenges");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_GetPreviousEntries(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_GetPreviousEntries");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Join(BNM::Types::ulong challengeID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_Join");
				return (T)__bnm__method__(challengeID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_Leave(BNM::Types::ulong challengeID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_Leave");
				return (T)__bnm__method__(challengeID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenges_UpdateInfo(BNM::Types::ulong challengeID, BNM::Types::nuint challengeOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenges_UpdateInfo");
				return (T)__bnm__method__(challengeID, challengeOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Colocation_GetCurrentMapUuid() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Colocation_GetCurrentMapUuid");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Colocation_RequestMap(BNM::Structures::Mono::String* uuid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Colocation_RequestMap", 1);
				return __bnm__method__(uuid);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Colocation_RequestMap_Native(BNM::Types::nuint uuid) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Colocation_RequestMap_Native");
				return (T)__bnm__method__(uuid);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Colocation_ShareMap(BNM::Structures::Mono::String* uuid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Colocation_ShareMap", 1);
				return __bnm__method__(uuid);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Colocation_ShareMap_Native(BNM::Types::nuint uuid) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Colocation_ShareMap_Native");
				return (T)__bnm__method__(uuid);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_DeviceApplicationIntegrity_GetAttestationToken(BNM::Structures::Mono::String* challenge_nonce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DeviceApplicationIntegrity_GetAttestationToken", 1);
				return __bnm__method__(challenge_nonce);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_DeviceApplicationIntegrity_GetAttestationToken_Native(BNM::Types::nuint challenge_nonce) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DeviceApplicationIntegrity_GetAttestationToken_Native");
				return (T)__bnm__method__(challenge_nonce);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_DeviceApplicationIntegrity_GetIntegrityToken(BNM::Structures::Mono::String* challenge_nonce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DeviceApplicationIntegrity_GetIntegrityToken", 1);
				return __bnm__method__(challenge_nonce);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_DeviceApplicationIntegrity_GetIntegrityToken_Native(BNM::Types::nuint challenge_nonce) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DeviceApplicationIntegrity_GetIntegrityToken_Native");
				return (T)__bnm__method__(challenge_nonce);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Entitlement_GetIsViewerEntitled() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Entitlement_GetIsViewerEntitled");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GraphAPI_Get(BNM::Structures::Mono::String* url) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GraphAPI_Get", 1);
				return __bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GraphAPI_Get_Native(BNM::Types::nuint url) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GraphAPI_Get_Native");
				return (T)__bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GraphAPI_Post(BNM::Structures::Mono::String* url) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GraphAPI_Post", 1);
				return __bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GraphAPI_Post_Native(BNM::Types::nuint url) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GraphAPI_Post_Native");
				return (T)__bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_Clear() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_Clear");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_GetInvitableUsers(BNM::Types::nuint options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_GetInvitableUsers");
				return (T)__bnm__method__(options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_GetSentInvites() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_GetSentInvites");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_LaunchInvitePanel(BNM::Types::nuint options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_LaunchInvitePanel");
				return (T)__bnm__method__(options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_LaunchMultiplayerErrorDialog(BNM::Types::nuint options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_LaunchMultiplayerErrorDialog");
				return (T)__bnm__method__(options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_LaunchRejoinDialog(BNM::Structures::Mono::String* lobby_session_id, BNM::Structures::Mono::String* match_session_id, BNM::Structures::Mono::String* destination_api_name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresence_LaunchRejoinDialog", 3);
				return __bnm__method__(lobby_session_id, match_session_id, destination_api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_LaunchRejoinDialog_Native(BNM::Types::nuint lobby_session_id, BNM::Types::nuint match_session_id, BNM::Types::nuint destination_api_name) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_LaunchRejoinDialog_Native");
				return (T)__bnm__method__(lobby_session_id, match_session_id, destination_api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_LaunchRosterPanel(BNM::Types::nuint options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_LaunchRosterPanel");
				return (T)__bnm__method__(options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SendInvites(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs, BNM::Types::uint userIDLength) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SendInvites");
				return (T)__bnm__method__(userIDs, userIDLength);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_Set(BNM::Types::nuint groupPresenceOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_Set");
				return (T)__bnm__method__(groupPresenceOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetDeeplinkMessageOverride(BNM::Structures::Mono::String* deeplink_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresence_SetDeeplinkMessageOverride", 1);
				return __bnm__method__(deeplink_message);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetDeeplinkMessageOverride_Native(BNM::Types::nuint deeplink_message) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SetDeeplinkMessageOverride_Native");
				return (T)__bnm__method__(deeplink_message);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetDestination(BNM::Structures::Mono::String* api_name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresence_SetDestination", 1);
				return __bnm__method__(api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetDestination_Native(BNM::Types::nuint api_name) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SetDestination_Native");
				return (T)__bnm__method__(api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetIsJoinable(bool is_joinable) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SetIsJoinable");
				return (T)__bnm__method__(is_joinable);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetLobbySession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresence_SetLobbySession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetLobbySession_Native(BNM::Types::nuint id) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SetLobbySession_Native");
				return (T)__bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetMatchSession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresence_SetMatchSession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_GroupPresence_SetMatchSession_Native(BNM::Types::nuint id) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresence_SetMatchSession_Native");
				return (T)__bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_Get(BNM::Structures::Mono::String* url) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_HTTP_Get", 1);
				return __bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_Get_Native(BNM::Types::nuint url) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_Get_Native");
				return (T)__bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_GetToFile(BNM::Structures::Mono::String* url, BNM::Structures::Mono::String* diskFile) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_HTTP_GetToFile", 2);
				return __bnm__method__(url, diskFile);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_GetToFile_Native(BNM::Types::nuint url, BNM::Types::nuint diskFile) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_GetToFile_Native");
				return (T)__bnm__method__(url, diskFile);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_MultiPartPost(BNM::Structures::Mono::String* url, BNM::Structures::Mono::String* filepath_param_name, BNM::Structures::Mono::String* filepath, BNM::Structures::Mono::String* access_token, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* post_params) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_HTTP_MultiPartPost", 5);
				return __bnm__method__(url, filepath_param_name, filepath, access_token, post_params);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_MultiPartPost_Native(BNM::Types::nuint url, BNM::Types::nuint filepath_param_name, BNM::Types::nuint filepath, BNM::Types::nuint access_token, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* post_params, BNM::IL2CPP::Il2CppObject* numItems) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_MultiPartPost_Native");
				return (T)__bnm__method__(url, filepath_param_name, filepath, access_token, post_params, numItems);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_Post(BNM::Structures::Mono::String* url) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_HTTP_Post", 1);
				return __bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HTTP_Post_Native(BNM::Types::nuint url) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HTTP_Post_Native");
				return (T)__bnm__method__(url);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_ConsumePurchase(BNM::Structures::Mono::String* sku) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_IAP_ConsumePurchase", 1);
				return __bnm__method__(sku);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_ConsumePurchase_Native(BNM::Types::nuint sku) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_IAP_ConsumePurchase_Native");
				return (T)__bnm__method__(sku);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_GetProductsBySKU(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* skus, int count) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_IAP_GetProductsBySKU");
				return (T)__bnm__method__(skus, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_GetViewerPurchases() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_IAP_GetViewerPurchases");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_GetViewerPurchasesDurableCache() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_IAP_GetViewerPurchasesDurableCache");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_LaunchCheckoutFlow(BNM::Structures::Mono::String* sku) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_IAP_LaunchCheckoutFlow", 1);
				return __bnm__method__(sku);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_IAP_LaunchCheckoutFlow_Native(BNM::Types::nuint sku) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_IAP_LaunchCheckoutFlow_Native");
				return (T)__bnm__method__(sku);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LanguagePack_GetCurrent() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LanguagePack_GetCurrent");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LanguagePack_SetCurrent(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LanguagePack_SetCurrent", 1);
				return __bnm__method__(tag);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LanguagePack_SetCurrent_Native(BNM::Types::nuint tag) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LanguagePack_SetCurrent_Native");
				return (T)__bnm__method__(tag);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_Get(BNM::Structures::Mono::String* leaderboardName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_Get", 1);
				return __bnm__method__(leaderboardName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_Get_Native(BNM::Types::nuint leaderboardName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_Get_Native");
				return (T)__bnm__method__(leaderboardName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntries(BNM::Structures::Mono::String* leaderboardName, int limit, int filter, int startAt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_GetEntries", 4);
				return __bnm__method__(leaderboardName, limit, filter, startAt);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntries_Native(BNM::Types::nuint leaderboardName, int limit, int filter, int startAt) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetEntries_Native");
				return (T)__bnm__method__(leaderboardName, limit, filter, startAt);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntriesAfterRank(BNM::Structures::Mono::String* leaderboardName, int limit, BNM::Types::ulong afterRank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_GetEntriesAfterRank", 3);
				return __bnm__method__(leaderboardName, limit, afterRank);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntriesAfterRank_Native(BNM::Types::nuint leaderboardName, int limit, BNM::Types::ulong afterRank) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetEntriesAfterRank_Native");
				return (T)__bnm__method__(leaderboardName, limit, afterRank);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntriesByIds(BNM::Structures::Mono::String* leaderboardName, int limit, int startAt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs, BNM::Types::uint userIDLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_GetEntriesByIds", 5);
				return __bnm__method__(leaderboardName, limit, startAt, userIDs, userIDLength);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetEntriesByIds_Native(BNM::Types::nuint leaderboardName, int limit, int startAt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs, BNM::Types::uint userIDLength) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetEntriesByIds_Native");
				return (T)__bnm__method__(leaderboardName, limit, startAt, userIDs, userIDLength);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetNextEntries(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetNextEntries");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetPreviousEntries(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetPreviousEntries");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_WriteEntry(BNM::Structures::Mono::String* leaderboardName, int64_t score, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, BNM::Types::uint extraDataLength, bool forceUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_WriteEntry", 5);
				return __bnm__method__(leaderboardName, score, extraData, extraDataLength, forceUpdate);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_WriteEntry_Native(BNM::Types::nuint leaderboardName, int64_t score, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, BNM::Types::uint extraDataLength, bool forceUpdate) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_WriteEntry_Native");
				return (T)__bnm__method__(leaderboardName, score, extraData, extraDataLength, forceUpdate);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_WriteEntryWithSupplementaryMetric(BNM::Structures::Mono::String* leaderboardName, int64_t score, int64_t supplementaryMetric, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, BNM::Types::uint extraDataLength, bool forceUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_WriteEntryWithSupplementaryMetric", 6);
				return __bnm__method__(leaderboardName, score, supplementaryMetric, extraData, extraDataLength, forceUpdate);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_WriteEntryWithSupplementaryMetric_Native(BNM::Types::nuint leaderboardName, int64_t score, int64_t supplementaryMetric, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, BNM::Types::uint extraDataLength, bool forceUpdate) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int64_t, int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_WriteEntryWithSupplementaryMetric_Native");
				return (T)__bnm__method__(leaderboardName, score, supplementaryMetric, extraData, extraDataLength, forceUpdate);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_IsAllowedForApplication(BNM::Structures::Mono::String* packageName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Livestreaming_IsAllowedForApplication", 1);
				return __bnm__method__(packageName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_IsAllowedForApplication_Native(BNM::Types::nuint packageName) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_IsAllowedForApplication_Native");
				return (T)__bnm__method__(packageName);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_StartPartyStream() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_StartPartyStream");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_StartStream(int audience, int micStatus) {
				static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_StartStream");
				return (T)__bnm__method__(audience, micStatus);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_StopPartyStream() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_StopPartyStream");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_StopStream() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_StopStream");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Livestreaming_UpdateMicStatus(int micStatus) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Livestreaming_UpdateMicStatus");
				return (T)__bnm__method__(micStatus);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Media_ShareToFacebook(BNM::Structures::Mono::String* postTextSuggestion, BNM::Structures::Mono::String* filePath, int contentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Media_ShareToFacebook", 3);
				return __bnm__method__(postTextSuggestion, filePath, contentType);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Media_ShareToFacebook_Native(BNM::Types::nuint postTextSuggestion, BNM::Types::nuint filePath, int contentType) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Media_ShareToFacebook_Native");
				return (T)__bnm__method__(postTextSuggestion, filePath, contentType);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_Connect(BNM::Types::nuint connect_options) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_Connect");
				return (T)__bnm__method__(connect_options);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_Disconnect(int64_t connection_id) {
				static auto __bnm__method__ = (T(*)(int64_t))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_Disconnect");
				return (T)__bnm__method__(connection_id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_GetSessions(int64_t connection_id) {
				static auto __bnm__method__ = (T(*)(int64_t))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetSessions");
				return (T)__bnm__method__(connection_id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_GetVoipAttenuation(int64_t connection_id) {
				static auto __bnm__method__ = (T(*)(int64_t))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetVoipAttenuation");
				return (T)__bnm__method__(connection_id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_GetVoipAttenuationDefault() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_GetVoipAttenuationDefault");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipAttenuation(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* distances, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* decibels, BNM::IL2CPP::Il2CppObject* count) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipAttenuation");
				return (T)__bnm__method__(connection_id, distances, decibels, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipAttenuationModel(int64_t connection_id, BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* distances, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* decibels, BNM::IL2CPP::Il2CppObject* count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSync_SetVoipAttenuationModel", 5);
				return __bnm__method__(connection_id, name, distances, decibels, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipAttenuationModel_Native(int64_t connection_id, BNM::Types::nuint name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* distances, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* decibels, BNM::IL2CPP::Il2CppObject* count) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipAttenuationModel_Native");
				return (T)__bnm__method__(connection_id, name, distances, decibels, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipChannelCfg(int64_t connection_id, BNM::Structures::Mono::String* channel_name, BNM::Structures::Mono::String* attnmodel, bool disable_spatialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSync_SetVoipChannelCfg", 4);
				return __bnm__method__(connection_id, channel_name, attnmodel, disable_spatialization);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipChannelCfg_Native(int64_t connection_id, BNM::Types::nuint channel_name, BNM::Types::nuint attnmodel, bool disable_spatialization) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipChannelCfg_Native");
				return (T)__bnm__method__(connection_id, channel_name, attnmodel, disable_spatialization);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipGroup(int64_t connection_id, BNM::Structures::Mono::String* group_id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSync_SetVoipGroup", 2);
				return __bnm__method__(connection_id, group_id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipGroup_Native(int64_t connection_id, BNM::Types::nuint group_id) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipGroup_Native");
				return (T)__bnm__method__(connection_id, group_id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipListentoChannels(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* listento_channels, BNM::IL2CPP::Il2CppObject* count) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipListentoChannels");
				return (T)__bnm__method__(connection_id, listento_channels, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipMicSource(int64_t connection_id, int mic_source) {
				static auto __bnm__method__ = (T(*)(int64_t, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipMicSource");
				return (T)__bnm__method__(connection_id, mic_source);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipSessionMuted(int64_t connection_id, BNM::Types::ulong session_id, bool muted) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipSessionMuted");
				return (T)__bnm__method__(connection_id, session_id, muted);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipSpeaktoChannels(int64_t connection_id, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* speakto_channels, BNM::IL2CPP::Il2CppObject* count) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipSpeaktoChannels");
				return (T)__bnm__method__(connection_id, speakto_channels, count);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSync_SetVoipStreamMode(int64_t connection_id, BNM::Types::ulong sessionId, int streamMode) {
				static auto __bnm__method__ = (T(*)(int64_t, BNM::Types::ulong, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSync_SetVoipStreamMode");
				return (T)__bnm__method__(connection_id, sessionId, streamMode);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Notification_MarkAsRead(BNM::Types::ulong notificationID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Notification_MarkAsRead");
				return (T)__bnm__method__(notificationID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_GatherInApplication(BNM::Types::ulong partyID, BNM::Types::ulong appID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GatherInApplication");
				return (T)__bnm__method__(partyID, appID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_Get(BNM::Types::ulong partyID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_Get");
				return (T)__bnm__method__(partyID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_GetCurrent() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetCurrent");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_GetCurrentForUser(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetCurrentForUser");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_Invite(BNM::Types::ulong partyID, BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_Invite");
				return (T)__bnm__method__(partyID, userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_Join(BNM::Types::ulong partyID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_Join");
				return (T)__bnm__method__(partyID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_Leave(BNM::Types::ulong partyID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_Leave");
				return (T)__bnm__method__(partyID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_Clear() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_Clear");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_GetDestinations() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_GetDestinations");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_Set(BNM::Types::nuint richPresenceOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_Set");
				return (T)__bnm__method__(richPresenceOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetDestination(BNM::Structures::Mono::String* api_name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_RichPresence_SetDestination", 1);
				return __bnm__method__(api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetDestination_Native(BNM::Types::nuint api_name) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_SetDestination_Native");
				return (T)__bnm__method__(api_name);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetIsJoinable(bool is_joinable) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_SetIsJoinable");
				return (T)__bnm__method__(is_joinable);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetLobbySession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_RichPresence_SetLobbySession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetLobbySession_Native(BNM::Types::nuint id) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_SetLobbySession_Native");
				return (T)__bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetMatchSession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_RichPresence_SetMatchSession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_RichPresence_SetMatchSession_Native(BNM::Types::nuint id) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresence_SetMatchSession_Native");
				return (T)__bnm__method__(id);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_CancelRecordingForReportFlow(BNM::Structures::Mono::String* recordingUUID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_CancelRecordingForReportFlow", 1);
				return __bnm__method__(recordingUUID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_CancelRecordingForReportFlow_Native(BNM::Types::nuint recordingUUID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_CancelRecordingForReportFlow_Native");
				return (T)__bnm__method__(recordingUUID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_Get(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_Get");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetAccessToken() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetAccessToken");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetBlockedUsers() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetBlockedUsers");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetLinkedAccounts(BNM::Types::nuint userOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetLinkedAccounts");
				return (T)__bnm__method__(userOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetLoggedInUser() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetLoggedInUser");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetLoggedInUserFriends() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetLoggedInUserFriends");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetOrgScopedID(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetOrgScopedID");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetSdkAccounts() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetSdkAccounts");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetUserCapabilities() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetUserCapabilities");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetUserProof() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetUserProof");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_LaunchBlockFlow(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_LaunchBlockFlow");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_LaunchFriendRequestFlow(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_LaunchFriendRequestFlow");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_LaunchReportFlow(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_LaunchReportFlow");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_LaunchReportFlow2(BNM::Types::ulong optionalUserID, BNM::Types::nuint abuseReportOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_LaunchReportFlow2");
				return (T)__bnm__method__(optionalUserID, abuseReportOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_LaunchUnblockFlow(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_LaunchUnblockFlow");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_NewEntitledTestUser() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_NewEntitledTestUser");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_NewTestUser() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_NewTestUser");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_NewTestUserFriends() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_NewTestUserFriends");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_StartRecordingForReportFlow() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_StartRecordingForReportFlow");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_StopRecordingAndLaunchReportFlow(BNM::Types::ulong optionalUserID, BNM::Structures::Mono::String* optionalRecordingUUID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_StopRecordingAndLaunchReportFlow", 2);
				return __bnm__method__(optionalUserID, optionalRecordingUUID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_StopRecordingAndLaunchReportFlow_Native(BNM::Types::ulong optionalUserID, BNM::Types::nuint optionalRecordingUUID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_StopRecordingAndLaunchReportFlow_Native");
				return (T)__bnm__method__(optionalUserID, optionalRecordingUUID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_StopRecordingAndLaunchReportFlow2(BNM::Types::ulong optionalUserID, BNM::Structures::Mono::String* optionalRecordingUUID, BNM::Types::nuint abuseReportOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_StopRecordingAndLaunchReportFlow2", 3);
				return __bnm__method__(optionalUserID, optionalRecordingUUID, abuseReportOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_StopRecordingAndLaunchReportFlow2_Native(BNM::Types::ulong optionalUserID, BNM::Types::nuint optionalRecordingUUID, BNM::Types::nuint abuseReportOptions) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_StopRecordingAndLaunchReportFlow2_Native");
				return (T)__bnm__method__(optionalUserID, optionalRecordingUUID, abuseReportOptions);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_TestUserCreateDeviceManifest(BNM::Structures::Mono::String* deviceID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* appIDs, int numAppIDs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_TestUserCreateDeviceManifest", 3);
				return __bnm__method__(deviceID, appIDs, numAppIDs);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_TestUserCreateDeviceManifest_Native(BNM::Types::nuint deviceID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* appIDs, int numAppIDs) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_TestUserCreateDeviceManifest_Native");
				return (T)__bnm__method__(deviceID, appIDs, numAppIDs);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserAgeCategory_Get() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserAgeCategory_Get");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserAgeCategory_Report(int age_category) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserAgeCategory_Report");
				return (T)__bnm__method__(age_category);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateDeleteEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PrivateDeleteEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateDeleteEntryByKey_Native(BNM::Types::ulong userID, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PrivateDeleteEntryByKey_Native");
				return (T)__bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateGetEntries(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PrivateGetEntries");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateGetEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PrivateGetEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateGetEntryByKey_Native(BNM::Types::ulong userID, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PrivateGetEntryByKey_Native");
				return (T)__bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateWriteEntry(BNM::Types::ulong userID, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PrivateWriteEntry", 3);
				return __bnm__method__(userID, key, $value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PrivateWriteEntry_Native(BNM::Types::ulong userID, BNM::Types::nuint key, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PrivateWriteEntry_Native");
				return (T)__bnm__method__(userID, key, $value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicDeleteEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PublicDeleteEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicDeleteEntryByKey_Native(BNM::Types::ulong userID, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PublicDeleteEntryByKey_Native");
				return (T)__bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicGetEntries(BNM::Types::ulong userID) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PublicGetEntries");
				return (T)__bnm__method__(userID);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicGetEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PublicGetEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicGetEntryByKey_Native(BNM::Types::ulong userID, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PublicGetEntryByKey_Native");
				return (T)__bnm__method__(userID, key);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicWriteEntry(BNM::Types::ulong userID, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserDataStore_PublicWriteEntry", 3);
				return __bnm__method__(userID, key, $value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserDataStore_PublicWriteEntry_Native(BNM::Types::ulong userID, BNM::Types::nuint key, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStore_PublicWriteEntry_Native");
				return (T)__bnm__method__(userID, key, $value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Voip_GetMicrophoneAvailability() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_GetMicrophoneAvailability");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Voip_ReportAppVoipSessions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sessionIDs) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_ReportAppVoipSessions");
				return (T)__bnm__method__(sessionIDs);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Voip_SetSystemVoipSuppressed(bool suppressed) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Voip_SetSystemVoipSuppressed");
				return (T)__bnm__method__(suppressed);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AbuseReportRecording_GetRecordingUuid(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AbuseReportRecording_GetRecordingUuid", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AbuseReportRecording_GetRecordingUuid_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReportRecording_GetRecordingUuid_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_AchievementDefinition_GetBitfieldLength(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinition_GetBitfieldLength");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementDefinition_GetName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementDefinition_GetName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementDefinition_GetName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinition_GetName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AchievementDefinition_GetTarget(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinition_GetTarget");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.AchievementType */
			template <typename T = int> static T ovr_AchievementDefinition_GetType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinition_GetType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementDefinitionArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinitionArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementDefinitionArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementDefinitionArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementDefinitionArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinitionArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_AchievementDefinitionArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinitionArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AchievementDefinitionArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementDefinitionArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementProgress_GetBitfield(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementProgress_GetBitfield", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementProgress_GetBitfield_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgress_GetBitfield_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AchievementProgress_GetCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgress_GetCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AchievementProgress_GetIsUnlocked(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgress_GetIsUnlocked");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementProgress_GetName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementProgress_GetName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementProgress_GetName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgress_GetName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_AchievementProgress_GetUnlockTime(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementProgress_GetUnlockTime", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AchievementProgress_GetUnlockTime_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgress_GetUnlockTime_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementProgressArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgressArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementProgressArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementProgressArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementProgressArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgressArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_AchievementProgressArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgressArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AchievementProgressArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementProgressArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AchievementUpdate_GetJustUnlocked(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementUpdate_GetJustUnlocked");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AchievementUpdate_GetName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AchievementUpdate_GetName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AchievementUpdate_GetName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AchievementUpdate_GetName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_AppDownloadProgressResult_GetDownloadBytes(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AppDownloadProgressResult_GetDownloadBytes");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_AppDownloadProgressResult_GetDownloadedBytes(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AppDownloadProgressResult_GetDownloadedBytes");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.AppStatus */
			template <typename T = int> static T ovr_AppDownloadProgressResult_GetStatusCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AppDownloadProgressResult_GetStatusCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_AppDownloadResult_GetTimestamp(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AppDownloadResult_GetTimestamp");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Application_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Application_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInvite_GetDestination(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetDestination");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ApplicationInvite_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ApplicationInvite_GetIsActive(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetIsActive");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationInvite_GetLobbySessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationInvite_GetLobbySessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInvite_GetLobbySessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetLobbySessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationInvite_GetMatchSessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationInvite_GetMatchSessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInvite_GetMatchSessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetMatchSessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInvite_GetRecipient(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInvite_GetRecipient");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInviteArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInviteArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationInviteArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationInviteArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationInviteArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInviteArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_ApplicationInviteArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInviteArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ApplicationInviteArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationInviteArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_ApplicationVersion_GetCurrentCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetCurrentCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationVersion_GetCurrentName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationVersion_GetCurrentName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationVersion_GetCurrentName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetCurrentName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_ApplicationVersion_GetLatestCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetLatestCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationVersion_GetLatestName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationVersion_GetLatestName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationVersion_GetLatestName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetLatestName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_ApplicationVersion_GetReleaseDate(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetReleaseDate");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ApplicationVersion_GetSize(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationVersion_GetSize", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationVersion_GetSize_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationVersion_GetSize_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetDetails_GetAssetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetAssetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetDetails_GetAssetType(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetDetails_GetAssetType", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetAssetType_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetAssetType_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetDetails_GetDownloadStatus(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetDetails_GetDownloadStatus", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetDownloadStatus_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetDownloadStatus_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetDetails_GetFilepath(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetDetails_GetFilepath", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetFilepath_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetFilepath_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetDetails_GetIapStatus(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetDetails_GetIapStatus", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetIapStatus_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetIapStatus_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetLanguage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetLanguage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetDetails_GetMetadata(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetDetails_GetMetadata", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetails_GetMetadata_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetails_GetMetadata_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetDetailsArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetailsArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_AssetDetailsArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetDetailsArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDeleteResult_GetAssetFileId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDeleteResult_GetAssetFileId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDeleteResult_GetAssetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDeleteResult_GetAssetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetFileDeleteResult_GetFilepath(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFileDeleteResult_GetFilepath", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetFileDeleteResult_GetFilepath_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDeleteResult_GetFilepath_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AssetFileDeleteResult_GetSuccess(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDeleteResult_GetSuccess");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadCancelResult_GetAssetFileId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadCancelResult_GetAssetFileId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadCancelResult_GetAssetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadCancelResult_GetAssetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetFileDownloadCancelResult_GetFilepath(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFileDownloadCancelResult_GetFilepath", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetFileDownloadCancelResult_GetFilepath_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadCancelResult_GetFilepath_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AssetFileDownloadCancelResult_GetSuccess(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadCancelResult_GetSuccess");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadResult_GetAssetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadResult_GetAssetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_AssetFileDownloadResult_GetFilepath(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AssetFileDownloadResult_GetFilepath", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AssetFileDownloadResult_GetFilepath_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadResult_GetFilepath_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadUpdate_GetAssetFileId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetAssetFileId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadUpdate_GetAssetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetAssetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_AssetFileDownloadUpdate_GetBytesTotal(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetBytesTotal");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_AssetFileDownloadUpdate_GetBytesTotalLong(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetBytesTotalLong");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_AssetFileDownloadUpdate_GetBytesTransferred(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetBytesTransferred");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_AssetFileDownloadUpdate_GetBytesTransferredLong(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetBytesTransferredLong");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AssetFileDownloadUpdate_GetCompleted(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AssetFileDownloadUpdate_GetCompleted");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_AvatarEditorResult_GetRequestSent(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AvatarEditorResult_GetRequestSent");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_BlockedUser_GetId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_BlockedUser_GetId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_BlockedUserArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_BlockedUserArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_BlockedUserArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_BlockedUserArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_BlockedUserArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_BlockedUserArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_BlockedUserArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_BlockedUserArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_BlockedUserArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_BlockedUserArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.ChallengeCreationType */
			template <typename T = int> static T ovr_Challenge_GetCreationType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetCreationType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Challenge_GetDescription(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Challenge_GetDescription", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Challenge_GetDescription_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetDescription_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Challenge_GetEndDate(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Challenge_GetEndDate", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenge_GetEndDate_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetEndDate_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenge_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Challenge_GetInvitedUsers(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetInvitedUsers");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Challenge_GetLeaderboard(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetLeaderboard");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Challenge_GetParticipants(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetParticipants");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Challenge_GetStartDate(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Challenge_GetStartDate", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Challenge_GetStartDate_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetStartDate_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Challenge_GetTitle(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Challenge_GetTitle", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Challenge_GetTitle_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetTitle_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.ChallengeVisibility */
			template <typename T = int> static T ovr_Challenge_GetVisibility(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Challenge_GetVisibility");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ChallengeArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ChallengeArray_GetPreviousUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeArray_GetPreviousUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeArray_GetPreviousUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_GetPreviousUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_ChallengeArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ChallengeArray_GetTotalCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_GetTotalCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ChallengeArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ChallengeArray_HasPreviousPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeArray_HasPreviousPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ChallengeEntry_GetDisplayScore(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeEntry_GetDisplayScore", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntry_GetDisplayScore_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetDisplayScore_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ovr_ChallengeEntry_GetExtraData(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeEntry_GetExtraData", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntry_GetExtraData_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetExtraData_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_ChallengeEntry_GetExtraDataLength(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetExtraDataLength");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ChallengeEntry_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_ChallengeEntry_GetRank(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetRank");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_ChallengeEntry_GetScore(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetScore");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_ChallengeEntry_GetTimestamp(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeEntry_GetTimestamp", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ChallengeEntry_GetTimestamp_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetTimestamp_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntry_GetUser(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntry_GetUser");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntryArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ChallengeEntryArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeEntryArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntryArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ChallengeEntryArray_GetPreviousUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeEntryArray_GetPreviousUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeEntryArray_GetPreviousUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_GetPreviousUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_ChallengeEntryArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_ChallengeEntryArray_GetTotalCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_GetTotalCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ChallengeEntryArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ChallengeEntryArray_HasPreviousPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeEntryArray_HasPreviousPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_DataStore_Contains(BNM::Types::nuint obj, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DataStore_Contains", 2);
				return __bnm__method__(obj, key);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_DataStore_Contains_Native(BNM::Types::nuint obj, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DataStore_Contains_Native");
				return (T)__bnm__method__(obj, key);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_DataStore_GetKey(BNM::Types::nuint obj, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DataStore_GetKey", 2);
				return __bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_DataStore_GetKey_Native(BNM::Types::nuint obj, int index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DataStore_GetKey_Native");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_DataStore_GetNumKeys(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DataStore_GetNumKeys");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_DataStore_GetValue(BNM::Types::nuint obj, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DataStore_GetValue", 2);
				return __bnm__method__(obj, key);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_DataStore_GetValue_Native(BNM::Types::nuint obj, BNM::Types::nuint key) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DataStore_GetValue_Native");
				return (T)__bnm__method__(obj, key);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Destination_GetApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Destination_GetApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Destination_GetApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Destination_GetApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Destination_GetDeeplinkMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Destination_GetDeeplinkMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Destination_GetDeeplinkMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Destination_GetDeeplinkMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Destination_GetDisplayName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Destination_GetDisplayName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Destination_GetDisplayName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Destination_GetDisplayName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_DestinationArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DestinationArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_DestinationArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_DestinationArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_DestinationArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DestinationArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_DestinationArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DestinationArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_DestinationArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_DestinationArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_Error_GetCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Error_GetCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Error_GetDisplayableMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Error_GetDisplayableMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Error_GetDisplayableMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Error_GetDisplayableMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_Error_GetHttpCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Error_GetHttpCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Error_GetMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Error_GetMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Error_GetMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Error_GetMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceJoinIntent_GetDeeplinkMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceJoinIntent_GetDeeplinkMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceJoinIntent_GetDeeplinkMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceJoinIntent_GetDeeplinkMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceJoinIntent_GetDestinationApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceJoinIntent_GetDestinationApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceJoinIntent_GetDestinationApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceJoinIntent_GetDestinationApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceJoinIntent_GetLobbySessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceJoinIntent_GetLobbySessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceJoinIntent_GetLobbySessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceJoinIntent_GetLobbySessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceJoinIntent_GetMatchSessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceJoinIntent_GetMatchSessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceJoinIntent_GetMatchSessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceJoinIntent_GetMatchSessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceLeaveIntent_GetDestinationApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceLeaveIntent_GetDestinationApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceLeaveIntent_GetDestinationApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceLeaveIntent_GetDestinationApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceLeaveIntent_GetLobbySessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceLeaveIntent_GetLobbySessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceLeaveIntent_GetLobbySessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceLeaveIntent_GetLobbySessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_GroupPresenceLeaveIntent_GetMatchSessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceLeaveIntent_GetMatchSessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceLeaveIntent_GetMatchSessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceLeaveIntent_GetMatchSessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_HttpTransferUpdate_GetBytes(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HttpTransferUpdate_GetBytes");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_HttpTransferUpdate_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HttpTransferUpdate_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_HttpTransferUpdate_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HttpTransferUpdate_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_HttpTransferUpdate_IsCompleted(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_HttpTransferUpdate_IsCompleted");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_InstalledApplication_GetApplicationId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_InstalledApplication_GetApplicationId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InstalledApplication_GetApplicationId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplication_GetApplicationId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_InstalledApplication_GetPackageName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_InstalledApplication_GetPackageName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InstalledApplication_GetPackageName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplication_GetPackageName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_InstalledApplication_GetStatus(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_InstalledApplication_GetStatus", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InstalledApplication_GetStatus_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplication_GetStatus_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_InstalledApplication_GetVersionCode(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplication_GetVersionCode");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_InstalledApplication_GetVersionName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_InstalledApplication_GetVersionName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InstalledApplication_GetVersionName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplication_GetVersionName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InstalledApplicationArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplicationArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_InstalledApplicationArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InstalledApplicationArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_InvitePanelResultInfo_GetInvitesSent(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InvitePanelResultInfo_GetInvitesSent");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LanguagePackInfo_GetEnglishName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LanguagePackInfo_GetEnglishName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LanguagePackInfo_GetEnglishName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LanguagePackInfo_GetEnglishName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LanguagePackInfo_GetNativeName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LanguagePackInfo_GetNativeName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LanguagePackInfo_GetNativeName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LanguagePackInfo_GetNativeName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LanguagePackInfo_GetTag(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LanguagePackInfo_GetTag", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LanguagePackInfo_GetTag_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LanguagePackInfo_GetTag_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchBlockFlowResult_GetDidBlock(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchBlockFlowResult_GetDidBlock");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchBlockFlowResult_GetDidCancel(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchBlockFlowResult_GetDidCancel");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LaunchDetails_GetDeeplinkMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LaunchDetails_GetDeeplinkMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchDetails_GetDeeplinkMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetDeeplinkMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LaunchDetails_GetDestinationApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LaunchDetails_GetDestinationApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchDetails_GetDestinationApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetDestinationApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LaunchDetails_GetLaunchSource(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LaunchDetails_GetLaunchSource", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchDetails_GetLaunchSource_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetLaunchSource_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.LaunchType */
			template <typename T = int> static T ovr_LaunchDetails_GetLaunchType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetLaunchType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LaunchDetails_GetTrackingID(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LaunchDetails_GetTrackingID", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchDetails_GetTrackingID_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetTrackingID_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchDetails_GetUsers(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchDetails_GetUsers");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchFriendRequestFlowResult_GetDidCancel(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchFriendRequestFlowResult_GetDidCancel");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchFriendRequestFlowResult_GetDidSendRequest(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchFriendRequestFlowResult_GetDidSendRequest");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LaunchInvitePanelFlowResult_GetInvitedUsers(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchInvitePanelFlowResult_GetInvitedUsers");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchReportFlowResult_GetDidCancel(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchReportFlowResult_GetDidCancel");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LaunchReportFlowResult_GetUserReportId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchReportFlowResult_GetUserReportId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchUnblockFlowResult_GetDidCancel(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchUnblockFlowResult_GetDidCancel");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LaunchUnblockFlowResult_GetDidUnblock(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LaunchUnblockFlowResult_GetDidUnblock");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Leaderboard_GetApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Leaderboard_GetApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Leaderboard_GetApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Leaderboard_GetDestination(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetDestination");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Leaderboard_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Leaderboard_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LeaderboardArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_LeaderboardArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LeaderboardArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LeaderboardEntry_GetDisplayScore(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardEntry_GetDisplayScore", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntry_GetDisplayScore_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetDisplayScore_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ovr_LeaderboardEntry_GetExtraData(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardEntry_GetExtraData", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntry_GetExtraData_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetExtraData_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_LeaderboardEntry_GetExtraDataLength(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetExtraDataLength");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LeaderboardEntry_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_LeaderboardEntry_GetRank(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetRank");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_LeaderboardEntry_GetScore(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetScore");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntry_GetSupplementaryMetric(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetSupplementaryMetric");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_LeaderboardEntry_GetTimestamp(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardEntry_GetTimestamp", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LeaderboardEntry_GetTimestamp_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetTimestamp_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntry_GetUser(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntry_GetUser");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntryArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LeaderboardEntryArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardEntryArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntryArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LeaderboardEntryArray_GetPreviousUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LeaderboardEntryArray_GetPreviousUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LeaderboardEntryArray_GetPreviousUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_GetPreviousUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_LeaderboardEntryArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LeaderboardEntryArray_GetTotalCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_GetTotalCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LeaderboardEntryArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LeaderboardEntryArray_HasPreviousPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardEntryArray_HasPreviousPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LeaderboardUpdateStatus_GetDidUpdate(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardUpdateStatus_GetDidUpdate");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_LeaderboardUpdateStatus_GetUpdatedChallengeId(BNM::Types::nuint obj, BNM::Types::uint index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardUpdateStatus_GetUpdatedChallengeId");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_LeaderboardUpdateStatus_GetUpdatedChallengeIdsSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LeaderboardUpdateStatus_GetUpdatedChallengeIdsSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LinkedAccount_GetAccessToken(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LinkedAccount_GetAccessToken", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LinkedAccount_GetAccessToken_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LinkedAccount_GetAccessToken_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.ServiceProvider */
			template <typename T = int> static T ovr_LinkedAccount_GetServiceProvider(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LinkedAccount_GetServiceProvider");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LinkedAccount_GetUserId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LinkedAccount_GetUserId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LinkedAccount_GetUserId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LinkedAccount_GetUserId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LinkedAccountArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LinkedAccountArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_LinkedAccountArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LinkedAccountArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LivestreamingApplicationStatus_GetStreamingEnabled(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingApplicationStatus_GetStreamingEnabled");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.LivestreamingStartStatus */
			template <typename T = int> static T ovr_LivestreamingStartResult_GetStreamingResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStartResult_GetStreamingResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LivestreamingStatus_GetCommentsVisible(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStatus_GetCommentsVisible");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LivestreamingStatus_GetIsPaused(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStatus_GetIsPaused");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LivestreamingStatus_GetLivestreamingEnabled(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStatus_GetLivestreamingEnabled");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_LivestreamingStatus_GetLivestreamingType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStatus_GetLivestreamingType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_LivestreamingStatus_GetMicEnabled(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingStatus_GetMicEnabled");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_LivestreamingVideoStats_GetCommentCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingVideoStats_GetCommentCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ovr_LivestreamingVideoStats_GetReactionCount(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingVideoStats_GetReactionCount");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_LivestreamingVideoStats_GetTotalViews(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_LivestreamingVideoStats_GetTotalViews", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_LivestreamingVideoStats_GetTotalViews_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_LivestreamingVideoStats_GetTotalViews_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAbuseReportRecording(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAbuseReportRecording");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAchievementDefinitionArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAchievementDefinitionArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAchievementProgressArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAchievementProgressArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAchievementUpdate(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAchievementUpdate");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAppDownloadProgressResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAppDownloadProgressResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAppDownloadResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAppDownloadResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetApplicationInviteArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetApplicationInviteArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetApplicationVersion(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetApplicationVersion");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetDetails(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetDetails");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetDetailsArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetDetailsArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetFileDeleteResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetFileDeleteResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetFileDownloadCancelResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetFileDownloadCancelResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetFileDownloadResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetFileDownloadResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAssetFileDownloadUpdate(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAssetFileDownloadUpdate");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetAvatarEditorResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetAvatarEditorResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetBlockedUserArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetBlockedUserArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetChallenge(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetChallenge");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetChallengeArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetChallengeArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetChallengeEntryArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetChallengeEntryArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetDataStore(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetDataStore");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetDestinationArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetDestinationArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetError(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetError");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetGroupPresenceJoinIntent(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetGroupPresenceJoinIntent");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetGroupPresenceLeaveIntent(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetGroupPresenceLeaveIntent");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetHttpTransferUpdate(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetHttpTransferUpdate");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetInstalledApplicationArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetInstalledApplicationArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetInvitePanelResultInfo(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetInvitePanelResultInfo");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLaunchBlockFlowResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLaunchBlockFlowResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLaunchFriendRequestFlowResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLaunchFriendRequestFlowResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLaunchInvitePanelFlowResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLaunchInvitePanelFlowResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLaunchReportFlowResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLaunchReportFlowResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLaunchUnblockFlowResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLaunchUnblockFlowResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLeaderboardArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLeaderboardArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLeaderboardEntryArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLeaderboardEntryArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLeaderboardUpdateStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLeaderboardUpdateStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLinkedAccountArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLinkedAccountArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLivestreamingApplicationStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLivestreamingApplicationStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLivestreamingStartResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLivestreamingStartResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLivestreamingStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLivestreamingStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetLivestreamingVideoStats(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetLivestreamingVideoStats");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetMicrophoneAvailabilityState(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetMicrophoneAvailabilityState");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNativeMessage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNativeMessage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNetSyncConnection(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNetSyncConnection");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNetSyncSessionArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNetSyncSessionArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNetSyncSessionsChangedNotification(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNetSyncSessionsChangedNotification");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNetSyncSetSessionPropertyResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNetSyncSetSessionPropertyResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetNetSyncVoipAttenuationValueArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetNetSyncVoipAttenuationValueArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetOrgScopedID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetOrgScopedID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetParty(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetParty");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPartyID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPartyID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPartyUpdateNotification(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPartyUpdateNotification");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPidArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPidArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPlatformInitialize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPlatformInitialize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetProductArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetProductArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPurchase(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPurchase");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetPurchaseArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetPurchaseArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetRejoinDialogResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetRejoinDialogResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Message_GetRequestID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetRequestID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetSdkAccountArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetSdkAccountArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetSendInvitesResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetSendInvitesResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetShareMediaResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetShareMediaResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Message_GetString(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Message_GetString", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetString_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetString_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetSystemVoipState(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetSystemVoipState");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.Message/MessageType */
			template <typename T = BNM::Types::uint> static T ovr_Message_GetType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUser(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUser");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserAccountAgeCategory(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserAccountAgeCategory");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserCapabilityArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserCapabilityArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserDataStoreUpdateResponse(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserDataStoreUpdateResponse");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserProof(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserProof");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Message_GetUserReportID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_GetUserReportID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_Message_IsError(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Message_IsError");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Microphone_GetNumSamplesAvailable(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_GetNumSamplesAvailable");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Microphone_GetOutputBufferMaxSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_GetOutputBufferMaxSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Microphone_GetPCM(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_GetPCM");
				return (T)__bnm__method__(obj, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Microphone_GetPCMFloat(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferNumElements) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_GetPCMFloat");
				return (T)__bnm__method__(obj, outputBuffer, outputBufferNumElements);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Microphone_ReadData(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_ReadData");
				return (T)__bnm__method__(obj, outputBuffer, outputBufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Microphone_SetAcceptableRecordingDelayHint(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* delayMs) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_SetAcceptableRecordingDelayHint");
				return (T)__bnm__method__(obj, delayMs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Microphone_Start(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_Start");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Microphone_Stop(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Microphone_Stop");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_MicrophoneAvailabilityState_GetMicrophoneAvailable(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_MicrophoneAvailabilityState_GetMicrophoneAvailable");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_NetSyncConnection_GetConnectionId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncConnection_GetConnectionId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.NetSyncDisconnectReason */
			template <typename T = int> static T ovr_NetSyncConnection_GetDisconnectReason(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncConnection_GetDisconnectReason");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSyncConnection_GetSessionId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncConnection_GetSessionId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.NetSyncConnectionStatus */
			template <typename T = int> static T ovr_NetSyncConnection_GetStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncConnection_GetStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_NetSyncConnection_GetZoneId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSyncConnection_GetZoneId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncConnection_GetZoneId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncConnection_GetZoneId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_NetSyncSession_GetConnectionId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSession_GetConnectionId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_NetSyncSession_GetMuted(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSession_GetMuted");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSyncSession_GetSessionId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSession_GetSessionId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_NetSyncSession_GetUserId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSession_GetUserId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_NetSyncSession_GetVoipGroup(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSyncSession_GetVoipGroup", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncSession_GetVoipGroup_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSession_GetVoipGroup_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncSessionArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSessionArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSyncSessionArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSessionArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_NetSyncSessionsChangedNotification_GetConnectionId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSessionsChangedNotification_GetConnectionId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncSessionsChangedNotification_GetSessions(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSessionsChangedNotification_GetSessions");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncSetSessionPropertyResult_GetSession(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncSetSessionPropertyResult_GetSession");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ovr_NetSyncVoipAttenuationValue_GetDecibels(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncVoipAttenuationValue_GetDecibels");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ovr_NetSyncVoipAttenuationValue_GetDistance(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncVoipAttenuationValue_GetDistance");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncVoipAttenuationValueArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncVoipAttenuationValueArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_NetSyncVoipAttenuationValueArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncVoipAttenuationValueArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_OrgScopedID_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_OrgScopedID_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_Packet_Free(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Packet_Free");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Packet_GetBytes(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Packet_GetBytes");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Packet_GetSenderID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Packet_GetSenderID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Packet_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Packet_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Party_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Party_GetInvitedUsers(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetInvitedUsers");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Party_GetLeader(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetLeader");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Party_GetUsers(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Party_GetUsers");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PartyID_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyID_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.PartyUpdateAction */
			template <typename T = int> static T ovr_PartyUpdateNotification_GetAction(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetAction");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PartyUpdateNotification_GetPartyId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetPartyId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PartyUpdateNotification_GetSenderId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetSenderId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_PartyUpdateNotification_GetUpdateTimestamp(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_PartyUpdateNotification_GetUpdateTimestamp", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PartyUpdateNotification_GetUpdateTimestamp_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetUpdateTimestamp_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_PartyUpdateNotification_GetUserAlias(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_PartyUpdateNotification_GetUserAlias", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PartyUpdateNotification_GetUserAlias_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetUserAlias_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_PartyUpdateNotification_GetUserId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetUserId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_PartyUpdateNotification_GetUserName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_PartyUpdateNotification_GetUserName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PartyUpdateNotification_GetUserName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PartyUpdateNotification_GetUserName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Pid_GetId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Pid_GetId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Pid_GetId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Pid_GetId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PidArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PidArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_PidArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PidArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.PlatformInitializeResult */
			template <typename T = int> static T ovr_PlatformInitialize_GetResult(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PlatformInitialize_GetResult");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ovr_Price_GetAmountInHundredths(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Price_GetAmountInHundredths");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Price_GetCurrency(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Price_GetCurrency", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Price_GetCurrency_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Price_GetCurrency_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Price_GetFormatted(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Price_GetFormatted", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Price_GetFormatted_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Price_GetFormatted_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Product_GetDescription(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Product_GetDescription", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Product_GetDescription_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Product_GetDescription_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Product_GetFormattedPrice(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Product_GetFormattedPrice", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Product_GetFormattedPrice_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Product_GetFormattedPrice_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Product_GetName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Product_GetName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Product_GetName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Product_GetName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Product_GetSKU(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Product_GetSKU", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Product_GetSKU_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Product_GetSKU_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ProductArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ProductArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_ProductArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ProductArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ProductArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ProductArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_ProductArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ProductArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_ProductArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ProductArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Purchase_GetDeveloperPayload(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetDeveloperPayload", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Purchase_GetDeveloperPayload_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetDeveloperPayload_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Purchase_GetExpirationTime(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetExpirationTime", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Purchase_GetExpirationTime_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetExpirationTime_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_Purchase_GetGrantTime(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetGrantTime", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Purchase_GetGrantTime_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetGrantTime_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_Purchase_GetPurchaseID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetPurchaseID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Purchase_GetPurchaseStrID(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetPurchaseStrID", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Purchase_GetPurchaseStrID_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetPurchaseStrID_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Purchase_GetReportingId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetReportingId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Purchase_GetReportingId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetReportingId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_Purchase_GetSKU(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_Purchase_GetSKU", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_Purchase_GetSKU_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_Purchase_GetSKU_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PurchaseArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PurchaseArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_PurchaseArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_PurchaseArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_PurchaseArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PurchaseArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_PurchaseArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PurchaseArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_PurchaseArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_PurchaseArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_RejoinDialogResult_GetRejoinSelected(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RejoinDialogResult_GetRejoinSelected");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.SdkAccountType */
			template <typename T = int> static T ovr_SdkAccount_GetAccountType(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SdkAccount_GetAccountType");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_SdkAccount_GetUserId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SdkAccount_GetUserId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_SdkAccountArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SdkAccountArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_SdkAccountArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SdkAccountArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_SendInvitesResult_GetInvites(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SendInvitesResult_GetInvites");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.ShareMediaStatus */
			template <typename T = int> static T ovr_ShareMediaResult_GetStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ShareMediaResult_GetStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_SupplementaryMetric_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SupplementaryMetric_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ovr_SupplementaryMetric_GetMetric(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SupplementaryMetric_GetMetric");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.VoipMuteState */
			template <typename T = int> static T ovr_SystemVoipState_GetMicrophoneMuted(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SystemVoipState_GetMicrophoneMuted");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.SystemVoipStatus */
			template <typename T = int> static T ovr_SystemVoipState_GetStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_SystemVoipState_GetStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_TestUser_GetAccessToken(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_TestUser_GetAccessToken", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetAccessToken_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetAccessToken_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetAppAccessArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetAppAccessArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetFbAppAccessArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetFbAppAccessArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_TestUser_GetFriendAccessToken(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_TestUser_GetFriendAccessToken", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetFriendAccessToken_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetFriendAccessToken_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetFriendAppAccessArray(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetFriendAppAccessArray");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_TestUser_GetUserAlias(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_TestUser_GetUserAlias", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUser_GetUserAlias_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetUserAlias_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_TestUser_GetUserFbid(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetUserFbid");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_TestUser_GetUserId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUser_GetUserId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_TestUserAppAccess_GetAccessToken(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_TestUserAppAccess_GetAccessToken", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUserAppAccess_GetAccessToken_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUserAppAccess_GetAccessToken_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_TestUserAppAccess_GetAppId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUserAppAccess_GetAppId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_TestUserAppAccess_GetUserId(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUserAppAccess_GetUserId");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_TestUserAppAccessArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUserAppAccessArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_TestUserAppAccessArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_TestUserAppAccessArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetDisplayName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetDisplayName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetDisplayName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetDisplayName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_User_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetImageUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetImageUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetImageUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetImageUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetOculusID(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetOculusID", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetOculusID_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetOculusID_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetPresence(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetPresence", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetPresence_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresence_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetPresenceDeeplinkMessage(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetPresenceDeeplinkMessage", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetPresenceDeeplinkMessage_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresenceDeeplinkMessage_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetPresenceDestinationApiName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetPresenceDestinationApiName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetPresenceDestinationApiName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresenceDestinationApiName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetPresenceLobbySessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetPresenceLobbySessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetPresenceLobbySessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresenceLobbySessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetPresenceMatchSessionId(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetPresenceMatchSessionId", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetPresenceMatchSessionId_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresenceMatchSessionId_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.UserPresenceStatus */
			template <typename T = int> static T ovr_User_GetPresenceStatus(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetPresenceStatus");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_User_GetSmallImageUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_User_GetSmallImageUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_User_GetSmallImageUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_User_GetSmallImageUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: Oculus.Platform.AccountAgeCategory */
			template <typename T = int> static T ovr_UserAccountAgeCategory_GetAgeCategory(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserAccountAgeCategory_GetAgeCategory");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_UserArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UserArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserCapability_GetDescription(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserCapability_GetDescription", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserCapability_GetDescription_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapability_GetDescription_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UserCapability_GetIsEnabled(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapability_GetIsEnabled");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserCapability_GetName(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserCapability_GetName", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserCapability_GetName_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapability_GetName_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserCapability_GetReasonCode(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserCapability_GetReasonCode", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserCapability_GetReasonCode_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapability_GetReasonCode_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserCapabilityArray_GetElement(BNM::Types::nuint obj, BNM::IL2CPP::Il2CppObject* index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapabilityArray_GetElement");
				return (T)__bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserCapabilityArray_GetNextUrl(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserCapabilityArray_GetNextUrl", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserCapabilityArray_GetNextUrl_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapabilityArray_GetNextUrl_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_UserCapabilityArray_GetSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapabilityArray_GetSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UserCapabilityArray_HasNextPage(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserCapabilityArray_HasNextPage");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UserDataStoreUpdateResponse_GetSuccess(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserDataStoreUpdateResponse_GetSuccess");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ovr_UserProof_GetNonce(BNM::Types::nuint obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_UserProof_GetNonce", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserProof_GetNonce_Native(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserProof_GetNonce_Native");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ovr_UserReportID_GetDidCancel(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserReportID_GetDidCancel");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ovr_UserReportID_GetID(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserReportID_GetID");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipDecoder_Decode_1(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* compressedData, BNM::IL2CPP::Il2CppObject* compressedSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipDecoder_Decode");
				return (T)__bnm__method__(obj, compressedData, compressedSize);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_VoipDecoder_GetDecodedPCM(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* outputBufferSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipDecoder_GetDecodedPCM");
				return (T)__bnm__method__(obj, outputBuffer, outputBufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipEncoder_AddPCM(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputData, BNM::Types::uint inputSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipEncoder_AddPCM");
				return (T)__bnm__method__(obj, inputData, inputSize);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_VoipEncoder_GetCompressedData(BNM::Types::nuint obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, BNM::IL2CPP::Il2CppObject* intputSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipEncoder_GetCompressedData");
				return (T)__bnm__method__(obj, outputBuffer, intputSize);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovr_VoipEncoder_GetCompressedDataSize(BNM::Types::nuint obj) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipEncoder_GetCompressedDataSize");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AbuseReportOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReportOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AbuseReportOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReportOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AbuseReportOptions_SetPreventPeopleChooser(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReportOptions_SetPreventPeopleChooser");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AbuseReportOptions_SetReportType(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AbuseReportOptions_SetReportType");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AdvancedAbuseReportOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetDeveloperDefinedContextString(BNM::Types::nuint handle, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AdvancedAbuseReportOptions_SetDeveloperDefinedContextString", 3);
				return __bnm__method__(handle, key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetDeveloperDefinedContextString_Native(BNM::Types::nuint handle, BNM::Types::nuint key, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_SetDeveloperDefinedContextString_Native");
				return (T)__bnm__method__(handle, key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_ClearDeveloperDefinedContext(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_ClearDeveloperDefinedContext");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetObjectType(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AdvancedAbuseReportOptions_SetObjectType", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetObjectType_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_SetObjectType_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetReportType(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_SetReportType");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_AddSuggestedUser(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_AddSuggestedUser");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_ClearSuggestedUsers(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_ClearSuggestedUsers");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AdvancedAbuseReportOptions_SetVideoMode(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AdvancedAbuseReportOptions_SetVideoMode");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ApplicationOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetDeeplinkMessage(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationOptions_SetDeeplinkMessage", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetDeeplinkMessage_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_SetDeeplinkMessage_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetDestinationApiName(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationOptions_SetDestinationApiName", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetDestinationApiName_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_SetDestinationApiName_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetLobbySessionId(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationOptions_SetLobbySessionId", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetLobbySessionId_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_SetLobbySessionId_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetMatchSessionId(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ApplicationOptions_SetMatchSessionId", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetMatchSessionId_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_SetMatchSessionId_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ApplicationOptions_SetRoomId(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ApplicationOptions_SetRoomId");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_AvatarEditorOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AvatarEditorOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AvatarEditorOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AvatarEditorOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AvatarEditorOptions_SetSourceOverride(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_AvatarEditorOptions_SetSourceOverride", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_AvatarEditorOptions_SetSourceOverride_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_AvatarEditorOptions_SetSourceOverride_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_ChallengeOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetDescription(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeOptions_SetDescription", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetDescription_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetDescription_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetEndDate(BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeOptions_SetEndDate", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetEndDate_Native(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetEndDate_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetIncludeActiveChallenges(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetIncludeActiveChallenges");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetIncludeFutureChallenges(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetIncludeFutureChallenges");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetIncludePastChallenges(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetIncludePastChallenges");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetLeaderboardName(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeOptions_SetLeaderboardName", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetLeaderboardName_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetLeaderboardName_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetStartDate(BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeOptions_SetStartDate", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetStartDate_Native(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetStartDate_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetTitle(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_ChallengeOptions_SetTitle", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetTitle_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetTitle_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetViewerFilter(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetViewerFilter");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_ChallengeOptions_SetVisibility(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_ChallengeOptions_SetVisibility");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_GroupPresenceOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetDeeplinkMessageOverride(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceOptions_SetDeeplinkMessageOverride", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetDeeplinkMessageOverride_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_SetDeeplinkMessageOverride_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetDestinationApiName(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceOptions_SetDestinationApiName", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetDestinationApiName_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_SetDestinationApiName_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetIsJoinable(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_SetIsJoinable");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetLobbySessionId(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceOptions_SetLobbySessionId", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetLobbySessionId_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_SetLobbySessionId_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetMatchSessionId(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_GroupPresenceOptions_SetMatchSessionId", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_GroupPresenceOptions_SetMatchSessionId_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_GroupPresenceOptions_SetMatchSessionId_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_InviteOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InviteOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_InviteOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InviteOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_InviteOptions_AddSuggestedUser(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InviteOptions_AddSuggestedUser");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_InviteOptions_ClearSuggestedUsers(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_InviteOptions_ClearSuggestedUsers");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_MultiplayerErrorOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_MultiplayerErrorOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_MultiplayerErrorOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_MultiplayerErrorOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_MultiplayerErrorOptions_SetErrorKey(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_MultiplayerErrorOptions_SetErrorKey");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_NetSyncOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_SetVoipGroup(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSyncOptions_SetVoipGroup", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_SetVoipGroup_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncOptions_SetVoipGroup_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_SetVoipStreamDefault(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncOptions_SetVoipStreamDefault");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_SetZoneId(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_NetSyncOptions_SetZoneId", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_NetSyncOptions_SetZoneId_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_NetSyncOptions_SetZoneId_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_RichPresenceOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresenceOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresenceOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_SetApiName(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_RichPresenceOptions_SetApiName", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_SetApiName_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresenceOptions_SetApiName_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_SetDeeplinkMessageOverride(BNM::Types::nuint handle, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovr_RichPresenceOptions_SetDeeplinkMessageOverride", 2);
				return __bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_SetDeeplinkMessageOverride_Native(BNM::Types::nuint handle, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresenceOptions_SetDeeplinkMessageOverride_Native");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RichPresenceOptions_SetIsJoinable(BNM::Types::nuint handle, bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RichPresenceOptions_SetIsJoinable");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_RosterOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RosterOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RosterOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RosterOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RosterOptions_AddSuggestedUser(BNM::Types::nuint handle, BNM::Types::ulong $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RosterOptions_AddSuggestedUser");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_RosterOptions_ClearSuggestedUsers(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_RosterOptions_ClearSuggestedUsers");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_UserOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UserOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UserOptions_SetMaxUsers(BNM::Types::nuint handle, BNM::Types::uint $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_SetMaxUsers");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UserOptions_AddServiceProvider(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_AddServiceProvider");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UserOptions_ClearServiceProviders(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_ClearServiceProviders");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UserOptions_SetTimeWindow(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_UserOptions_SetTimeWindow");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ovr_VoipOptions_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipOptions_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipOptions_Destroy(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipOptions_Destroy");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipOptions_SetBitrateForNewConnections(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipOptions_SetBitrateForNewConnections");
				return (T)__bnm__method__(handle, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_VoipOptions_SetCreateNewConnectionUseDtx(BNM::Types::nuint handle, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("Oculus.Platform::CAPI::ovr_VoipOptions_SetCreateNewConnectionUseDtx");
				return (T)__bnm__method__(handle, $value);
			}
			
		};
	}
}
