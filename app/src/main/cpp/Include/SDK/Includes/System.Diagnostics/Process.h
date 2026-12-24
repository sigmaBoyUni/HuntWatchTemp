#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class Process : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "Process", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveProcessId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveProcessId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveProcessId(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveProcessId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T processId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_processId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("processId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveProcessHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveProcessHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveProcessHandle(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveProcessHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_processHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_processHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
			void set_m_processHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_processHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isRemoteMachine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRemoteMachine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isRemoteMachine(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRemoteMachine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T machineName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("machineName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_machineName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("machineName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_processAccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_processAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_processAccess(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_processAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.ProcessThreadCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T threads() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.ProcessThreadCollection */
			void set_threads(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("threads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.ProcessModuleCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T modules() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.ProcessModuleCollection */
			void set_modules(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("modules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveWorkingSetLimits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveWorkingSetLimits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveWorkingSetLimits(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveWorkingSetLimits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T havePriorityClass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("havePriorityClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_havePriorityClass(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("havePriorityClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.ProcessStartInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T startInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.ProcessStartInfo */
			void set_startInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T watchForExit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watchForExit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_watchForExit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("watchForExit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T watchingForExit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watchingForExit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_watchingForExit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("watchingForExit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T onExited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.EventHandler */
			void set_onExited(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T exited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_exited(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("exited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T exitCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exitCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_exitCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("exitCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T signaled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signaled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_signaled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("signaled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveExitTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveExitTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveExitTime(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveExitTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T raisedOnExited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raisedOnExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_raisedOnExited(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raisedOnExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.RegisteredWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T registeredWaitHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registeredWaitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.RegisteredWaitHandle */
			void set_registeredWaitHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("registeredWaitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T waitHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitHandle */
			void set_waitHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ISynchronizeInvoke */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T synchronizingObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("synchronizingObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ISynchronizeInvoke */
			void set_synchronizingObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("synchronizingObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardOutput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardOutput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamReader */
			void set_standardOutput(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardOutput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.StreamWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamWriter */
			void set_standardInput(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardError");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamReader */
			void set_standardError(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardError");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Process/StreamReadMode */
			template <typename T = int> T outputStreamReadMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Process/StreamReadMode */
			void set_outputStreamReadMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outputStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Process/StreamReadMode */
			template <typename T = int> T errorStreamReadMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Process/StreamReadMode */
			void set_errorStreamReadMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("errorStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Process/StreamReadMode */
			template <typename T = int> T inputStreamReadMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Process/StreamReadMode */
			void set_inputStreamReadMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inputStreamReadMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.AsyncStreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T output() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("output");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.AsyncStreamReader */
			void set_output(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("output");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.AsyncStreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T error() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.AsyncStreamReader */
			void set_error(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T process_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("process_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_process_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("process_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Associated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Associated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ExitCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExitCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasExited() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasExited", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T get_Handle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Diagnostics.ProcessStartInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StartInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StartInfo(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.ISynchronizeInvoke */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SynchronizingObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SynchronizingObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StandardOutput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardOutput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StandardError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseProcessHandle(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseProcessHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompletionCallback(BNM::IL2CPP::Il2CppObject* context, bool wasSignaled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompletionCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, wasSignaled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureState(int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureWatchingForExit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureWatchingForExit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Diagnostics.Process */
			template <typename T = System::Diagnostics::Process*> static T GetProcessById(int processId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessById", 1);
				return __bnm__method__(processId);
			}
			/* @brief Orig Type: System.Diagnostics.Process */
			template <typename T = System::Diagnostics::Process*> static T GetCurrentProcess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentProcess", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnExited() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExited", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProcessHandle(int access, bool throwIfExited) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessHandle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, throwIfExited);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProcessHandle_1(int access) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeProcessHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenProcessHandle(int access) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenProcessHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetProcessHandle(BNM::IL2CPP::Il2CppObject* processHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProcessHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetProcessId(int processId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProcessId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopWatchingForExit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopWatchingForExit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ProcessName_icall(BNM::Types::nuint handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Diagnostics::Process::ProcessName_icall");
				return (T)__bnm__method__(handle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ProcessName_internal(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessName_internal", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProcessName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProcessName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetProcess_internal(int pid) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Diagnostics::Process::GetProcess_internal");
				return (T)__bnm__method__(pid);
			}
			/* @brief Orig Type: System.Diagnostics.Process */
			template <typename T = System::Diagnostics::Process*> static T GetProcessById_1(int processId, BNM::Structures::Mono::String* machineName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessById", 2);
				return __bnm__method__(processId, machineName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLocalMachine(BNM::Structures::Mono::String* machineName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalMachine", 1);
				return __bnm__method__(machineName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShellExecuteEx_internal(BNM::IL2CPP::Il2CppObject* startInfo, BNM::IL2CPP::Il2CppObject* procInfo) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Diagnostics::Process::ShellExecuteEx_internal");
				return (T)__bnm__method__(startInfo, procInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CreateProcess_internal(BNM::IL2CPP::Il2CppObject* startInfo, BNM::Types::nuint stdin, BNM::Types::nuint stdout, BNM::Types::nuint stderr, BNM::IL2CPP::Il2CppObject* procInfo) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Diagnostics::Process::CreateProcess_internal");
				return (T)__bnm__method__(startInfo, stdin, stdout, stderr, procInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartWithShellExecuteEx(BNM::IL2CPP::Il2CppObject* startInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartWithShellExecuteEx", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CreatePipe(BNM::IL2CPP::Il2CppObject** read, BNM::IL2CPP::Il2CppObject** write, bool writeDirection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePipe", 3);
				return __bnm__method__(read, write, writeDirection);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsWindows() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWindows", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartWithCreateProcess(BNM::IL2CPP::Il2CppObject* startInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartWithCreateProcess", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillUserInfo(BNM::IL2CPP::Il2CppObject* startInfo, BNM::IL2CPP::Il2CppObject* procInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillUserInfo", 2);
				return __bnm__method__(startInfo, procInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseOnExited() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseOnExited", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
