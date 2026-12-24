#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Wrapper$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Wrapper`1", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> T Items() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		void set_Items(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
