#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class GraphicRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "GraphicRegistry", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.GraphicRegistry */
			template <typename T = UnityEngine::UI::GraphicRegistry*> static T s_Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.GraphicRegistry */
			static void set_s_Instance(UnityEngine::UI::GraphicRegistry* value) {
				static BNM::Field<UnityEngine::UI::GraphicRegistry*> __bnm__field__ = StaticClass().GetField("s_Instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Canvas,UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.Graphic>> */
			template <typename T = void* /*GENERICTYPE*/> T m_Graphics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Graphics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Canvas,UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.Graphic>> */
			void set_m_Graphics(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Graphics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Canvas,UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.Graphic>> */
			template <typename T = void* /*GENERICTYPE*/> T m_RaycastableGraphics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastableGraphics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Canvas,UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.Graphic>> */
			void set_m_RaycastableGraphics(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastableGraphics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			template <typename T = void* /*GENERICTYPE*/> static T s_EmptyList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EmptyList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			static void set_s_EmptyList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_EmptyList");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.GraphicRegistry */
			template <typename T = UnityEngine::UI::GraphicRegistry*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterRaycastGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterRaycastGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterRaycastGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterRaycastGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableRaycastGraphicForCanvas(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* graphic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableRaycastGraphicForCanvas", 2);
				return __bnm__method__(c, graphic);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UI.Graphic> */
			template <typename T = void* /*GENERICTYPE*/> static T GetGraphicsForCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicsForCanvas", 1);
				return __bnm__method__(canvas);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UI.Graphic> */
			template <typename T = void* /*GENERICTYPE*/> static T GetRaycastableGraphicsForCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRaycastableGraphicsForCanvas", 1);
				return __bnm__method__(canvas);
			}
			
		};
	}
}
