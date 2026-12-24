#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class AsyncLocal$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "AsyncLocal`1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.Threading.AsyncLocalValueChangedArgs`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> T m_valueChangedHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_valueChangedHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Threading.AsyncLocalValueChangedArgs`1<T>> */
			void set_m_valueChangedHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_valueChangedHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
