#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class MultilineAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "MultilineAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lines(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
