#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LinkedNCancellationTokenSource : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LinkedNCancellationTokenSource", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T s_linkedTokenCancelDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_linkedTokenCancelDelegate");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Object> */
		static void set_s_linkedTokenCancelDelegate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_linkedTokenCancelDelegate");
			__bnm__field__.Set(value);
		}
		
		
	};
}
