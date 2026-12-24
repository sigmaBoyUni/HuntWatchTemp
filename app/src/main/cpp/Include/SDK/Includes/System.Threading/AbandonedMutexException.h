#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class AbandonedMutexException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "AbandonedMutexException", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _mutexIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mutexIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__mutexIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mutexIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Mutex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _mutex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mutex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Mutex */
			void set__mutex(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mutex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupException(int location, BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupException", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](location, handle);
			}
			
		};
	}
}
