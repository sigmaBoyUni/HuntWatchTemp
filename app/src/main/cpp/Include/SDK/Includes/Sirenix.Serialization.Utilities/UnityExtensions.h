#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class UnityExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "UnityExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ValueGetter`2<UnityEngine.Object,System.IntPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T UnityObjectCachedPtrFieldGetter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityObjectCachedPtrFieldGetter");
					return __bnm__field__();
				}
				/* @param value Orig Type: Sirenix.Serialization.Utilities.ValueGetter`2<UnityEngine.Object,System.IntPtr> */
				static void set_UnityObjectCachedPtrFieldGetter(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityObjectCachedPtrFieldGetter");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SafeIsUnityNull(BNM::UnityEngine::Object* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeIsUnityNull", 1);
					return __bnm__method__(obj);
				}
				
			};
		}
	}
}
