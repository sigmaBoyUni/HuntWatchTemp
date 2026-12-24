#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class InternalThread : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "InternalThread", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lock_thread_id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lock_thread_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lock_thread_id(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lock_thread_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T native_handle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_native_handle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("native_handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T name_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name_chars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_name_chars(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("name_chars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T name_free() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name_free");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_name_free(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("name_free");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T name_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_name_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("name_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadState */
			template <typename T = int> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadState */
			void set_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T abort_exc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abort_exc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_abort_exc(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("abort_exc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T abort_state_handle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abort_state_handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_abort_state_handle(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("abort_state_handle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T thread_id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thread_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_thread_id(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("thread_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T debugger_thread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugger_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_debugger_thread(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("debugger_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UIntPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T static_data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("static_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UIntPtr */
			void set_static_data(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("static_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T runtime_thread_info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtime_thread_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_runtime_thread_info(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("runtime_thread_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T current_appcontext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_appcontext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_current_appcontext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current_appcontext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T root_domain_thread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root_domain_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_root_domain_thread(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root_domain_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _serialized_principal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serialized_principal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set__serialized_principal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_serialized_principal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _serialized_principal_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serialized_principal_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__serialized_principal_version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_serialized_principal_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T appdomain_refs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("appdomain_refs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_appdomain_refs(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("appdomain_refs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T interruption_requested() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interruption_requested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_interruption_requested(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("interruption_requested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T longlived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("longlived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_longlived(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("longlived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T threadpool_thread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadpool_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_threadpool_thread(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("threadpool_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T thread_interrupt_requested() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thread_interrupt_requested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_thread_interrupt_requested(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("thread_interrupt_requested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T stack_size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stack_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_stack_size(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("stack_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T apartment_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apartment_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_apartment_state(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("apartment_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T critical_region_level() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("critical_region_level");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_critical_region_level(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("critical_region_level");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T managed_id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("managed_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_managed_id(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("managed_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T small_id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("small_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_small_id(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("small_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T manage_callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("manage_callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_manage_callback(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("manage_callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_flags(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T thread_pinning_ref() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thread_pinning_ref");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_thread_pinning_ref(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("thread_pinning_ref");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T abort_protected_block_count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abort_protected_block_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_abort_protected_block_count(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("abort_protected_block_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T priority() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_priority(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T owned_mutex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("owned_mutex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_owned_mutex(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("owned_mutex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T suspended_event() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("suspended_event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_suspended_event(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("suspended_event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T self_suspended() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("self_suspended");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_self_suspended(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("self_suspended");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T thread_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thread_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_thread_state(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("thread_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T netcore0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("netcore0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_netcore0(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("netcore0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T netcore1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("netcore1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_netcore1(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("netcore1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T netcore2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("netcore2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_netcore2(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("netcore2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T last() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_last(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("last");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Thread_free_internal() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::InternalThread::Thread_free_internal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
