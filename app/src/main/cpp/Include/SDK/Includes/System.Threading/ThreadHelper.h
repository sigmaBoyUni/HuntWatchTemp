#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadHelper", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Delegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Delegate */
			void set__start(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _startArg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startArg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__startArg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_startArg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _executionContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_executionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set__executionContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_executionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ContextCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _ccb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ccb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ContextCallback */
			static void set__ccb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ccb");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetExecutionContextHelper(BNM::IL2CPP::Il2CppObject* ec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExecutionContextHelper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ec);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadStart_Context(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadStart_Context", 1);
				return __bnm__method__(state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThreadStart(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThreadStart_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
