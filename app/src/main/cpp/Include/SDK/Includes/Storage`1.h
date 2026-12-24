#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Storage$1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Storage`1", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T HashSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashSet");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
		static void set_HashSet(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("HashSet");
			__bnm__field__.Set(value);
		}
		
		
	};
}
