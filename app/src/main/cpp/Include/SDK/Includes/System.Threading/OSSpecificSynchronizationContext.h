#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class OSSpecificSynchronizationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "OSSpecificSynchronizationContext", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OSSynchronizationContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OSSynchronizationContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_OSSynchronizationContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OSSynchronizationContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Threading.OSSpecificSynchronizationContext> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ContextCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ContextCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Threading.OSSpecificSynchronizationContext> */
			static void set_s_ContextCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ContextCache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.OSSpecificSynchronizationContext */
			template <typename T = System::Threading::OSSpecificSynchronizationContext*> static T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Post(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvocationEntry(BNM::Types::nuint arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvocationEntry", 1);
				return __bnm__method__(arg);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOSContext() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::OSSpecificSynchronizationContext::GetOSContext");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PostInternal(BNM::IL2CPP::Il2CppObject* osSynchronizationContext, BNM::Types::nuint callback, BNM::Types::nuint arg) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("System.Threading::OSSpecificSynchronizationContext::PostInternal");
				return (T)__bnm__method__(osSynchronizationContext, callback, arg);
			}
			
		};
	}
}
