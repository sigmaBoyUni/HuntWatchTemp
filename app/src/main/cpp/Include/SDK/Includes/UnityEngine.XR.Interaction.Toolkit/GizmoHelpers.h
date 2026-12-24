#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class GizmoHelpers

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "GizmoHelpers", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> static T s_XAxisColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_XAxisColor");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					static void set_s_XAxisColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("s_XAxisColor");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> static T s_YAxisColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_YAxisColor");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					static void set_s_YAxisColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("s_YAxisColor");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> static T s_ZAxisColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ZAxisColor");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					static void set_s_ZAxisColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("s_ZAxisColor");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DrawWirePlaneOriented(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, float size) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWirePlaneOriented", 3);
						return __bnm__method__(position, rotation, size);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DrawWireCubeOriented(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, float size) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireCubeOriented", 3);
						return __bnm__method__(position, rotation, size);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DrawAxisArrows(BNM::IL2CPP::Il2CppObject* transform, float size) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawAxisArrows", 2);
						return __bnm__method__(transform, size);
					}
					
				};
			}
		}
	}
}
