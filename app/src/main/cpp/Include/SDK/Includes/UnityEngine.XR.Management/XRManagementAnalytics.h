#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Management {
			class XRManagementAnalytics

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Management", "XRManagementAnalytics", BNM::Image("Unity.XR.Management.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T kMaxEventsPerHour() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMaxEventsPerHour");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_kMaxEventsPerHour(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMaxEventsPerHour");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T kMaxNumberOfElements() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMaxNumberOfElements");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_kMaxNumberOfElements(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMaxNumberOfElements");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kVendorKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kVendorKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kVendorKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kVendorKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kEventBuild() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kEventBuild");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kEventBuild(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kEventBuild");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_Initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Initialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_Initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_Initialized");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
