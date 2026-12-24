#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class WaitHandle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "WaitHandle", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WaitTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WaitTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WaitTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MAX_WAITHANDLES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_WAITHANDLES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MAX_WAITHANDLES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_WAITHANDLES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T waitHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_waitHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T safeWaitHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("safeWaitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeWaitHandle */
			void set_safeWaitHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("safeWaitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasThreadAffinity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasThreadAffinity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasThreadAffinity(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasThreadAffinity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WAIT_OBJECT_0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAIT_OBJECT_0");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WAIT_OBJECT_0(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WAIT_OBJECT_0");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WAIT_ABANDONED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAIT_ABANDONED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WAIT_ABANDONED(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WAIT_ABANDONED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WAIT_FAILED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAIT_FAILED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WAIT_FAILED(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WAIT_FAILED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_TOO_MANY_POSTS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_TOO_MANY_POSTS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_TOO_MANY_POSTS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_TOO_MANY_POSTS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ERROR_NOT_OWNED_BY_CALLER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ERROR_NOT_OWNED_BY_CALLER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ERROR_NOT_OWNED_BY_CALLER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ERROR_NOT_OWNED_BY_CALLER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T InvalidHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			static void set_InvalidHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("InvalidHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxWaitHandles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxWaitHandles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxWaitHandles(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxWaitHandles");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T get_Handle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Handle(BNM::Types::nuint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Handle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SafeWaitHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SafeWaitHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SafeWaitHandle(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SafeWaitHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetHandleInternal(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandleInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne(int millisecondsTimeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne_1(BNM::IL2CPP::Il2CppObject* timeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeout, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne_2() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne_3(int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne_4(BNM::IL2CPP::Il2CppObject* timeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitOne_5(int64_t timeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeout, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T InternalWaitOne(BNM::IL2CPP::Il2CppObject* waitableSafeHandle, int64_t millisecondsTimeout, bool hasThreadAffinity, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWaitOne", 4);
				return __bnm__method__(waitableSafeHandle, millisecondsTimeout, hasThreadAffinity, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T WaitAll(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, int millisecondsTimeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAll", 3);
				return __bnm__method__(waitHandles, millisecondsTimeout, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T WaitAll_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAll", 2);
				return __bnm__method__(waitHandles, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitAny(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, int millisecondsTimeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAny", 3);
				return __bnm__method__(waitHandles, millisecondsTimeout, exitContext);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitAny_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, BNM::IL2CPP::Il2CppObject* timeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAny", 3);
				return __bnm__method__(waitHandles, timeout, exitContext);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitAny_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAny", 1);
				return __bnm__method__(waitHandles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowAbandonedMutexException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAbandonedMutexException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowAbandonedMutexException_1(int location, System::Threading::WaitHandle* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAbandonedMutexException", 2);
				return __bnm__method__(location, handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool explicitDisposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](explicitDisposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitOneNative(BNM::IL2CPP::Il2CppObject* waitableSafeHandle, BNM::Types::uint millisecondsTimeout, bool hasThreadAffinity, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOneNative", 4);
				return __bnm__method__(waitableSafeHandle, millisecondsTimeout, hasThreadAffinity, exitContext);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitMultiple(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, int millisecondsTimeout, bool exitContext, bool WaitAll) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitMultiple", 4);
				return __bnm__method__(waitHandles, millisecondsTimeout, exitContext, WaitAll);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Wait_internal(void* /*POINTER*/ handles, int numHandles, bool waitAll, int ms) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, bool, int))BNM::GetExternMethod("System.Threading::WaitHandle::Wait_internal");
				return (T)__bnm__method__(handles, numHandles, waitAll, ms);
			}
			
		};
	}
}
