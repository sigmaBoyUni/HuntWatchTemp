#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_UpdateRegistry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_UpdateRegistry", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_UpdateRegistry */
		template <typename T = TMPro::TMP_UpdateRegistry*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_UpdateRegistry */
		static void set_s_Instance(TMPro::TMP_UpdateRegistry* value) {
			static BNM::Field<TMPro::TMP_UpdateRegistry*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.ICanvasElement> */
		template <typename T = void* /*GENERICTYPE*/> T m_LayoutRebuildQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.ICanvasElement> */
		void set_m_LayoutRebuildQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_LayoutQueueLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutQueueLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		void set_m_LayoutQueueLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LayoutQueueLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.ICanvasElement> */
		template <typename T = void* /*GENERICTYPE*/> T m_GraphicRebuildQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.ICanvasElement> */
		void set_m_GraphicRebuildQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_GraphicQueueLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GraphicQueueLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		void set_m_GraphicQueueLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GraphicQueueLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_UpdateRegistry */
		template <typename T = TMPro::TMP_UpdateRegistry*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCanvasElementForLayoutRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalRegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterCanvasElementForLayoutRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCanvasElementForGraphicRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalRegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterCanvasElementForGraphicRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PerformUpdateForCanvasRendererObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdateForCanvasRendererObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PerformUpdateForMeshRendererObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdateForMeshRendererObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnRegisterCanvasElementForRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterCanvasElementForRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnRegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterCanvasElementForLayoutRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnRegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterCanvasElementForGraphicRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		
	};
}
