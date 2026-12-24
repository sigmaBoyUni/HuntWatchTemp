#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ThreadContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThreadContext", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_NestedIOCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NestedIOCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_NestedIOCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NestedIOCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
