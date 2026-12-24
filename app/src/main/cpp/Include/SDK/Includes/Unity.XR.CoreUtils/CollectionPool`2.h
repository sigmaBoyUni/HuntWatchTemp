#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class CollectionPool$2

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "CollectionPool`2", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Queue`1<TCollection> */
				template <typename T = void* /*GENERICTYPE*/> static T k_CollectionQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_CollectionQueue");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<TCollection> */
				static void set_k_CollectionQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_CollectionQueue");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: TCollection */
				template <typename T = void*> static T GetCollection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCollection", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RecycleCollection(void* collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecycleCollection", 1);
					return __bnm__method__(collection);
				}
				
			};
		}
	}
}
