#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Delegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Delegate", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T method_ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method_ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_method_ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("method_ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T invoke_impl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invoke_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_invoke_impl(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("invoke_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_target() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_m_target(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T method() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_method(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T delegate_trampoline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delegate_trampoline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_delegate_trampoline(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("delegate_trampoline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T extra_arg() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extra_arg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_extra_arg(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("extra_arg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T method_code() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method_code");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_method_code(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("method_code");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T interp_method() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interp_method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_interp_method(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("interp_method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T interp_invoke_impl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interp_invoke_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_interp_invoke_impl(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("interp_invoke_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T method_info() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MethodInfo */
		void set_method_info(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("method_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T original_method_info() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("original_method_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MethodInfo */
		void set_original_method_info(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("original_method_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DelegateData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DelegateData */
		void set_data(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T method_is_virtual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method_is_virtual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_method_is_virtual(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("method_is_virtual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Method() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Method", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVirtualMethod_internal() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Delegate::GetVirtualMethod_internal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Target() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Target", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_internal(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* info, bool throwOnBindFailure) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("System::Delegate::CreateDelegate_internal");
			return (T)__bnm__method__(type, target, info, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T arg_type_match(BNM::MonoType* delArgType, BNM::MonoType* argType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("arg_type_match", 2);
			return __bnm__method__(delArgType, argType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T arg_type_match_this(BNM::MonoType* delArgType, BNM::MonoType* argType, bool boxedThis) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("arg_type_match_this", 3);
			return __bnm__method__(delArgType, argType, boxedThis);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T return_type_match(BNM::MonoType* delReturnType, BNM::MonoType* returnType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("return_type_match", 2);
			return __bnm__method__(delReturnType, returnType);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* firstArgument, BNM::IL2CPP::Il2CppObject* method, bool throwOnBindFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 4);
			return __bnm__method__(type, firstArgument, method, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* firstArgument, BNM::IL2CPP::Il2CppObject* method, bool throwOnBindFailure, bool allowClosed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 5);
			return __bnm__method__(type, firstArgument, method, throwOnBindFailure, allowClosed);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_2(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* firstArgument, BNM::IL2CPP::Il2CppObject* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 3);
			return __bnm__method__(type, firstArgument, method);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_3(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* method, bool throwOnBindFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 3);
			return __bnm__method__(type, method, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_4(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 2);
			return __bnm__method__(type, method);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_5(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::String* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 3);
			return __bnm__method__(type, target, method);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCandidateMethod(BNM::MonoType* type, BNM::MonoType* target, BNM::Structures::Mono::String* method, int bflags, bool ignoreCase, bool throwOnBindFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCandidateMethod", 6);
			return __bnm__method__(type, target, method, bflags, ignoreCase, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_6(BNM::MonoType* type, BNM::MonoType* target, BNM::Structures::Mono::String* method, bool ignoreCase, bool throwOnBindFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 5);
			return __bnm__method__(type, target, method, ignoreCase, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_7(BNM::MonoType* type, BNM::MonoType* target, BNM::Structures::Mono::String* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 3);
			return __bnm__method__(type, target, method);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_8(BNM::MonoType* type, BNM::MonoType* target, BNM::Structures::Mono::String* method, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 4);
			return __bnm__method__(type, target, method, ignoreCase);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_9(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::String* method, bool ignoreCase, bool throwOnBindFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 5);
			return __bnm__method__(type, target, method, ignoreCase, throwOnBindFailure);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T CreateDelegate_10(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::String* method, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 4);
			return __bnm__method__(type, target, method, ignoreCase);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Delegate[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInvocationList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvocationList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T Combine(System::Delegate* a, System::Delegate* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T Combine_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* delegates) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 1);
			return __bnm__method__(delegates);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> T CombineImpl(System::Delegate* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> static T Remove(System::Delegate* source, System::Delegate* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
			return __bnm__method__(source, $value);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = System::Delegate*> T RemoveImpl(System::Delegate* d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::Delegate* d1, System::Delegate* d2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(d1, d2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::Delegate* d1, System::Delegate* d2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(d1, d2);
		}
		/* @brief Orig Type: System.MulticastDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllocDelegateLike_internal(System::Delegate* d) {
			static auto __bnm__method__ = (T(*)(System::Delegate*))BNM::GetExternMethod("System::Delegate::AllocDelegateLike_internal");
			return (T)__bnm__method__(d);
		}
		
	};
}
