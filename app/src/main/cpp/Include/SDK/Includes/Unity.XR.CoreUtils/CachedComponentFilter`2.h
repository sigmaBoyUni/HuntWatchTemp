#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class CachedComponentFilter$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "CachedComponentFilter`2", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<TFilterType> */
				template <typename T = void* /*GENERICTYPE*/> T m_MasterComponentStorage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MasterComponentStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<TFilterType> */
				void set_m_MasterComponentStorage(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MasterComponentStorage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<TFilterType> */
				template <typename T = void* /*GENERICTYPE*/> static T k_TempComponentList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TempComponentList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<TFilterType> */
				static void set_k_TempComponentList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_TempComponentList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Unity.XR.CoreUtils.IComponentHost`1<TFilterType>> */
				template <typename T = void* /*GENERICTYPE*/> static T k_TempHostComponentList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TempHostComponentList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Unity.XR.CoreUtils.IComponentHost`1<TFilterType>> */
				static void set_k_TempHostComponentList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_TempHostComponentList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_DisposedValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisposedValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_DisposedValue(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisposedValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StoreMatchingComponents(void* /*GENERICTYPE*/ outputList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreMatchingComponents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outputList);
				}
				/* @brief Orig Type: TChildType[] */
				template <typename T = void*> T GetMatchingComponents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMatchingComponents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FilteredCopyToMaster(bool includeDisabled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilteredCopyToMaster", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeDisabled);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FilteredCopyToMaster_1(bool includeDisabled, void* requiredRoot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilteredCopyToMaster", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeDisabled, requiredRoot);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
