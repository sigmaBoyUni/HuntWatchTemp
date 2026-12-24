#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class BackgroundWorker : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "BackgroundWorker", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _canCancelWorker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canCancelWorker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__canCancelWorker(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_canCancelWorker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _workerReportsProgress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_workerReportsProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__workerReportsProgress(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_workerReportsProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _cancellationPending() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancellationPending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__cancellationPending(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_cancellationPending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isRunning() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isRunning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isRunning(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isRunning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AsyncOperation */
			void set__asyncOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _operationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_operationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__operationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_operationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _progressReporter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progressReporter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__progressReporter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_progressReporter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DoWorkEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DoWork() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoWork");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DoWorkEventHandler */
			void set_DoWork(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DoWork");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ProgressChangedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProgressChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ProgressChangedEventHandler */
			void set_ProgressChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RunWorkerCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RunWorkerCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RunWorkerCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RunWorkerCompletedEventHandler */
			void set_RunWorkerCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RunWorkerCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AsyncOperationCompleted(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncOperationCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CancellationPending() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CancellationPending", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_DoWork(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DoWork", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_DoWork(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DoWork", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsBusy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBusy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDoWork(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDoWork", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRunWorkerCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRunWorkerCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnProgressChanged(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_ProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_ProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProgressReporter(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProgressReporter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReportProgress(int percentProgress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](percentProgress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReportProgress_1(int percentProgress, BNM::IL2CPP::Il2CppObject* userState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportProgress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](percentProgress, userState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunWorkerAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunWorkerAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunWorkerAsync_1(BNM::IL2CPP::Il2CppObject* argument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunWorkerAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](argument);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_RunWorkerCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RunWorkerCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_RunWorkerCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RunWorkerCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_WorkerReportsProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorkerReportsProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_WorkerReportsProgress(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WorkerReportsProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_WorkerSupportsCancellation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorkerSupportsCancellation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_WorkerSupportsCancellation(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WorkerSupportsCancellation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WorkerThreadStart(BNM::IL2CPP::Il2CppObject* argument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorkerThreadStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](argument);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunWorkerAsyncb__27_0(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RunWorkerAsync>b__27_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			
		};
	}
}
