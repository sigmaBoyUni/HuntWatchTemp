#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Exception : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Exception", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EDILock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EDILock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_s_EDILock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EDILock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _className() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_className");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__className(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_className");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _message() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_message");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__message(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_message");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.IDictionary */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.IDictionary */
		void set__data(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = System::Exception*> T _innerException() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_innerException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Exception */
		void set__innerException(System::Exception* value) {
			static BNM::Field<System::Exception*> __bnm__field__ = StaticClass().GetField("_innerException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _helpURL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_helpURL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__helpURL(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_helpURL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _stackTrace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stackTrace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__stackTrace(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stackTrace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _stackTraceString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stackTraceString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__stackTraceString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_stackTraceString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _remoteStackTraceString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remoteStackTraceString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__remoteStackTraceString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_remoteStackTraceString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _remoteStackIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remoteStackIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__remoteStackIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_remoteStackIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _dynamicMethods() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dynamicMethods");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__dynamicMethods(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dynamicMethods");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _HResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_HResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__HResult(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_HResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _source() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__source(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.Serialization.SafeSerializationManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _safeSerializationManager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_safeSerializationManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.Serialization.SafeSerializationManager */
		void set__safeSerializationManager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_safeSerializationManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Diagnostics.StackTrace[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T captured_traces() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("captured_traces");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Diagnostics.StackTrace[] */
		void set_captured_traces(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("captured_traces");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T native_trace_ips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_trace_ips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr[] */
		void set_native_trace_ips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("native_trace_ips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T caught_in_unmanaged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("caught_in_unmanaged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_caught_in_unmanaged(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("caught_in_unmanaged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T _COMPlusExceptionCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_COMPlusExceptionCode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set__COMPlusExceptionCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_COMPlusExceptionCode");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Message() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IDictionary */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Data() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetClassName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = System::Exception*> T GetBaseException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseException", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = System::Exception*> T get_InnerException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InnerException", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_StackTrace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StackTrace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetStackTrace(bool needFileInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStackTrace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needFileInfo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetErrorCode(int hr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetErrorCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hr);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Source() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Source", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool needFileLineInfo, bool needMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needFileLineInfo, needMessage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T StripFileInfo(BNM::Structures::Mono::String* stackTrace, bool isRemoteStackTrace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripFileInfo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stackTrace, isRemoteStackTrace);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RestoreExceptionDispatchInfo(BNM::IL2CPP::Il2CppObject* exceptionDispatchInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreExceptionDispatchInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionDispatchInfo);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_HResult() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HResult", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_HResult(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HResult", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetMessageFromNativeResources(int kind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMessageFromNativeResources", 1);
			return __bnm__method__(kind);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = System::Exception*> T FixRemotingException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixRemotingException", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReportUnhandledException(System::Exception* exception) {
			static auto __bnm__method__ = (T(*)(System::Exception*))BNM::GetExternMethod("System::Exception::ReportUnhandledException");
			return (T)__bnm__method__(exception);
		}
		
	};
}
