#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class AsyncOperation : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "AsyncOperation", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SynchronizationContext */
			void set__syncContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _userSuppliedState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userSuppliedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__userSuppliedState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_userSuppliedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _alreadyCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alreadyCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__alreadyCompleted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_alreadyCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserSuppliedState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserSuppliedState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SynchronizationContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SynchronizationContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Post(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostOperationCompleted(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostOperationCompleted", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OperationCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostCore(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* arg, bool markCompleted) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostCore", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, arg, markCompleted);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OperationCompletedCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationCompletedCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyNotCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyNotCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyDelegateNotNull(BNM::IL2CPP::Il2CppObject* d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyDelegateNotNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d);
			}
			/* @brief Orig Type: System.ComponentModel.AsyncOperation */
			template <typename T = System::ComponentModel::AsyncOperation*> static T CreateOperation(BNM::IL2CPP::Il2CppObject* userSuppliedState, BNM::IL2CPP::Il2CppObject* syncContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOperation", 2);
				return __bnm__method__(userSuppliedState, syncContext);
			}
			
		};
	}
}
