#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class DownloadHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "DownloadHandler", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T m_Ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_m_Ptr(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandler::Release");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDone() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandler::IsDone");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_data", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_text() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T GetNativeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextEncoder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextEncoder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetContentType() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandler::GetContentType");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReceiveData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int dataLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReceiveContentLengthHeader(BNM::Types::ulong contentLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveContentLengthHeader", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contentLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReceiveContentLength(int contentLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveContentLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contentLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompleteContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> static T InternalGetByteArray(UnityEngine::Networking::DownloadHandler* dh, BNM::IL2CPP::Il2CppObject** length) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::DownloadHandler*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandler::InternalGetByteArray");
				return (T)__bnm__method__(dh, length);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetByteArray_1(UnityEngine::Networking::DownloadHandler* dh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetByteArray", 1);
				return __bnm__method__(dh);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T InternalGetNativeArray(UnityEngine::Networking::DownloadHandler* dh, BNM::IL2CPP::Il2CppObject* nativeArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetNativeArray", 2);
				return __bnm__method__(dh, nativeArray);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisposeNativeArray(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeNativeArray", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CreateNativeArrayForNativeData(BNM::IL2CPP::Il2CppObject* data, void* /*POINTER*/ bytes, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNativeArrayForNativeData", 3);
				return __bnm__method__(data, bytes, length);
			}
			
		};
	}
}
