#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_ListPool$1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_ListPool`1", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_ObjectPool`1<System.Collections.Generic.List`1<T>> */
		template <typename T = void* /*GENERICTYPE*/> static T s_ListPool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ListPool");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_ObjectPool`1<System.Collections.Generic.List`1<T>> */
		static void set_s_ListPool(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ListPool");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T Get() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Release(void* /*GENERICTYPE*/ toRelease) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
			return __bnm__method__(toRelease);
		}
		
	};
}
