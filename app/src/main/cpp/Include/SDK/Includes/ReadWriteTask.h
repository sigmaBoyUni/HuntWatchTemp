#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadWriteTask : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadWriteTask", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isRead() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isRead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isRead(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isRead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _apm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_apm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__apm(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_apm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.Stream */
		void set__stream(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__offset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.AsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AsyncCallback */
		void set__callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Threading.ContextCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_invokeAsyncCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invokeAsyncCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ContextCallback */
		static void set_s_invokeAsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_invokeAsyncCallback");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearBeginState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBeginState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeAsyncCallback(BNM::IL2CPP::Il2CppObject* completedTask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAsyncCallback", 1);
			return __bnm__method__(completedTask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Threading_Tasks_ITaskCompletionAction_Invoke(BNM::IL2CPP::Il2CppObject* completingTask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.Tasks.ITaskCompletionAction.Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completingTask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Threading_Tasks_ITaskCompletionAction_get_InvokeMayRunArbitraryCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.Tasks.ITaskCompletionAction.get_InvokeMayRunArbitraryCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
