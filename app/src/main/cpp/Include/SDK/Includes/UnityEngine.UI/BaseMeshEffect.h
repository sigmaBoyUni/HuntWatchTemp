#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class BaseMeshEffect : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "BaseMeshEffect", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Graphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Graphic */
			void set_m_Graphic(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_graphic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh(BNM::IL2CPP::Il2CppObject* mesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh_1(BNM::IL2CPP::Il2CppObject* vh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh);
			}
			
		};
	}
}
