#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ContextAwareResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ContextAwareResult", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set__context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _lock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__lock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ContextAwareResult/StateFlags */
			template <typename T = BNM::Types::byte> T _flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ContextAwareResult/StateFlags */
			void set__flags(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("_flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SafeCaptureIdentity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeCaptureIdentity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CleanupInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContextCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPostingAsyncOp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPostingAsyncOp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPostingAsyncOp_1(bool lockCapture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPostingAsyncOp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lockCapture);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FinishPostingAsyncOp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishPostingAsyncOp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FinishPostingAsyncOp_1(BNM::IL2CPP::Il2CppObject* closure) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishPostingAsyncOp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closure);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CaptureOrComplete(BNM::IL2CPP::Il2CppObject* cachedContext, bool returnContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureOrComplete", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cachedContext, returnContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Complete(BNM::Types::nuint userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompleteCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.EndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
