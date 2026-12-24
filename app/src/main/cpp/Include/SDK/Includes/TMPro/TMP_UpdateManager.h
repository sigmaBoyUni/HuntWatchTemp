#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_UpdateManager : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_UpdateManager", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_UpdateManager */
		template <typename T = TMPro::TMP_UpdateManager*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_UpdateManager */
		static void set_s_Instance(TMPro::TMP_UpdateManager* value) {
			static BNM::Field<TMPro::TMP_UpdateManager*> __bnm__field__ = StaticClass().GetField("s_Instance");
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
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		template <typename T = void* /*GENERICTYPE*/> T m_LayoutRebuildQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		void set_m_LayoutRebuildQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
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
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		template <typename T = void* /*GENERICTYPE*/> T m_GraphicRebuildQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		void set_m_GraphicRebuildQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_InternalUpdateLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalUpdateLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		void set_m_InternalUpdateLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InternalUpdateLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		template <typename T = void* /*GENERICTYPE*/> T m_InternalUpdateQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		void set_m_InternalUpdateQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InternalUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_CullingUpdateLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingUpdateLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		void set_m_CullingUpdateLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CullingUpdateLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		template <typename T = void* /*GENERICTYPE*/> T m_CullingUpdateQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Text> */
		void set_m_CullingUpdateQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CullingUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_RegisterTextObjectForUpdateMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RegisterTextObjectForUpdateMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_RegisterTextObjectForUpdateMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_RegisterTextObjectForUpdateMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_RegisterTextElementForGraphicRebuildMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RegisterTextElementForGraphicRebuildMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_RegisterTextElementForGraphicRebuildMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_RegisterTextElementForGraphicRebuildMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_RegisterTextElementForCullingUpdateMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RegisterTextElementForCullingUpdateMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_RegisterTextElementForCullingUpdateMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_RegisterTextElementForCullingUpdateMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_UnregisterTextObjectForUpdateMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UnregisterTextObjectForUpdateMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_UnregisterTextObjectForUpdateMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_UnregisterTextObjectForUpdateMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_UnregisterTextElementForGraphicRebuildMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UnregisterTextElementForGraphicRebuildMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_UnregisterTextElementForGraphicRebuildMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_UnregisterTextElementForGraphicRebuildMarker");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_UpdateManager */
		template <typename T = TMPro::TMP_UpdateManager*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterTextObjectForUpdate(BNM::IL2CPP::Il2CppObject* textObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTextObjectForUpdate", 1);
			return __bnm__method__(textObject);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalRegisterTextObjectForUpdate(BNM::IL2CPP::Il2CppObject* textObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterTextObjectForUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textObject);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterTextElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTextElementForLayoutRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalRegisterTextElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterTextElementForLayoutRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterTextElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTextElementForGraphicRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalRegisterTextElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterTextElementForGraphicRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterTextElementForCullingUpdate(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTextElementForCullingUpdate", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalRegisterTextElementForCullingUpdate(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterTextElementForCullingUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCameraPreCull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCameraPreCull", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoRebuilds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRebuilds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnRegisterTextObjectForUpdate(BNM::IL2CPP::Il2CppObject* textObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterTextObjectForUpdate", 1);
			return __bnm__method__(textObject);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnRegisterTextElementForRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterTextElementForRebuild", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnRegisterTextElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterTextElementForGraphicRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnRegisterTextElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterTextElementForLayoutRebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUnRegisterTextObjectForUpdate(BNM::IL2CPP::Il2CppObject* textObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterTextObjectForUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textObject);
		}
		
	};
}
