#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class SafeHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "SafeHandle", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T handle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_handle(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("handle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__state(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ownsHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ownsHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ownsHandle(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ownsHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _fullyInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fullyInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__fullyInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fullyInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T RefCount_Mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RefCount_Mask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_RefCount_Mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RefCount_Mask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T RefCount_One() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RefCount_One");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_RefCount_One(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RefCount_One");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHandle(BNM::Types::nuint handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T DangerousGetHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousGetHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsClosed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsClosed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHandleAsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandleAsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DangerousAddRef(BNM::IL2CPP::Il2CppObject* success) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousAddRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](success);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DangerousRelease() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousRelease", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalDispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalDispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalFinalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFinalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DangerousReleaseInternal(bool dispose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousReleaseInternal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dispose);
				}
				
			};
		}
	}
}
