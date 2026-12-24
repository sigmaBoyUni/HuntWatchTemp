#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ServicePointScheduler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ServicePointScheduler", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ServicePoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePoint */
			void set_$ServicePoint$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T running() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_running(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxIdleTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxIdleTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxIdleTime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxIdleTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePointScheduler/AsyncManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T schedulerEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("schedulerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePointScheduler/AsyncManualResetEvent */
			void set_schedulerEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("schedulerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePointScheduler/ConnectionGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePointScheduler/ConnectionGroup */
			void set_defaultGroup(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Net.ServicePointScheduler/ConnectionGroup> */
			template <typename T = void* /*GENERICTYPE*/> T groups() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groups");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Net.ServicePointScheduler/ConnectionGroup> */
			void set_groups(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("groups");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.ValueTuple`2<System.Net.ServicePointScheduler/ConnectionGroup,System.Net.WebOperation>> */
			template <typename T = void* /*GENERICTYPE*/> T operations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("operations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.ValueTuple`2<System.Net.ServicePointScheduler/ConnectionGroup,System.Net.WebOperation>> */
			void set_operations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("operations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.ValueTuple`3<System.Net.ServicePointScheduler/ConnectionGroup,System.Net.WebConnection,System.Threading.Tasks.Task>> */
			template <typename T = void* /*GENERICTYPE*/> T idleConnections() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idleConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.ValueTuple`3<System.Net.ServicePointScheduler/ConnectionGroup,System.Net.WebConnection,System.Threading.Tasks.Task>> */
			void set_idleConnections(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("idleConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currentConnections() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currentConnections(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentConnections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T connectionLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_connectionLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("connectionLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T idleSince() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idleSince");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_idleSince(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("idleSince");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T nextId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_nextId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $ME$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ME$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$ME$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ME$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ServicePoint(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServicePoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxIdleTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxIdleTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxIdleTime(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxIdleTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ConnectionLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConnectionLimit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionLimit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Debug(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Debug", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrentConnections() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentConnections", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IdleSince() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IdleSince", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ME() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ME", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Run() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RunScheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunScheduler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunSchedulerIteration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunSchedulerIteration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OperationCompleted(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* operation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationCompleted", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, operation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseIdleConnection(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* connection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseIdleConnection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, connection);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SchedulerIteration(BNM::IL2CPP::Il2CppObject* group) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SchedulerIteration", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveOperation(BNM::IL2CPP::Il2CppObject* operation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveOperation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveIdleConnection(BNM::IL2CPP::Il2CppObject* connection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveIdleConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalCleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalCleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendRequest(BNM::IL2CPP::Il2CppObject* operation, BNM::Structures::Mono::String* groupName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, groupName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CloseConnectionGroup(BNM::Structures::Mono::String* groupName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseConnectionGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupName);
			}
			/* @brief Orig Type: System.Net.ServicePointScheduler/ConnectionGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConnectionGroup(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnectionCreated(BNM::IL2CPP::Il2CppObject* connection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectionCreated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnectionClosed(BNM::IL2CPP::Il2CppObject* connection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectionClosed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T WaitAsync(BNM::IL2CPP::Il2CppObject* workerTask, int millisecondTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAsync", 2);
				return __bnm__method__(workerTask, millisecondTimeout);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Runb__31_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Run>b__31_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
