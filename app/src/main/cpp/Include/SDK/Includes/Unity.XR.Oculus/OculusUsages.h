#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class OculusUsages

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "OculusUsages", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T thumbrest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thumbrest");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				static void set_thumbrest(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("thumbrest");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T indexTouch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexTouch");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				static void set_indexTouch(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("indexTouch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T thumbTouch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thumbTouch");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
				static void set_thumbTouch(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("thumbTouch");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
