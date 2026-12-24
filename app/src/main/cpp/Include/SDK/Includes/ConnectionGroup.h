#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ConnectionGroup : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ConnectionGroup", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.ServicePointScheduler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Scheduler$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Scheduler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.ServicePointScheduler */
		void set_$Scheduler$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Scheduler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $Name$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Name$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$Name$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Name$");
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
		/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.Net.WebConnection> */
		template <typename T = void* /*GENERICTYPE*/> T connections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.Net.WebConnection> */
		void set_connections(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.Net.WebOperation> */
		template <typename T = void* /*GENERICTYPE*/> T queue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.Net.WebOperation> */
		void set_queue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("queue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Net.ServicePointScheduler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Scheduler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scheduler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Name() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDefault() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefault", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEmpty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEmpty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnection(BNM::IL2CPP::Il2CppObject* connection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Close() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnqueueOperation(BNM::IL2CPP::Il2CppObject* operation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueOperation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
		}
		/* @brief Orig Type: System.Net.WebOperation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextOperation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextOperation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Net.WebConnection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindIdleConnection(BNM::IL2CPP::Il2CppObject* operation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIdleConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
		}
		/* @brief Orig Type: System.ValueTuple`2<System.Net.WebConnection,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T CreateOrReuseConnection(BNM::IL2CPP::Il2CppObject* operation, bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOrReuseConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, force);
		}
		
	};
}
