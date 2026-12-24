#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class SynchronizationContextAwaitTaskContinuation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "SynchronizationContextAwaitTaskContinuation", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.SendOrPostCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_postCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_postCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SendOrPostCallback */
				static void set_s_postCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_postCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.ContextCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_postActionCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_postActionCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ContextCallback */
				static void set_s_postActionCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_postActionCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.SynchronizationContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_syncContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_syncContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SynchronizationContext */
				void set_m_syncContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_syncContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* ignored, bool canInlineContinuationTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignored, canInlineContinuationTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PostAction(BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostAction", 1);
					return __bnm__method__(state);
				}
				/* @brief Orig Type: System.Threading.ContextCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPostActionCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPostActionCallback", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
