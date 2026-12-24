#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class Allocator2D : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Allocator2D", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MinSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2Int */
				void set_m_MinSize(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MinSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaxSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2Int */
				void set_m_MaxSize(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaxAllocSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxAllocSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2Int */
				void set_m_MaxAllocSize(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaxAllocSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_RowHeightBias() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RowHeightBias");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_RowHeightBias(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RowHeightBias");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Rows() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rows");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row[] */
				void set_m_Rows(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Rows");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.Allocator2D/Area> */
				template <typename T = void* /*GENERICTYPE*/> T m_Areas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Areas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.Allocator2D/Area> */
				void set_m_Areas(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Areas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAllocate(int width, int height, BNM::IL2CPP::Il2CppObject** alloc2D) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAllocate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, alloc2D);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Free(BNM::IL2CPP::Il2CppObject* alloc2D) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alloc2D);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BuildAreas(void* /*GENERICTYPE*/ areas, BNM::IL2CPP::Il2CppObject* minSize, BNM::IL2CPP::Il2CppObject* maxSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildAreas", 3);
					return __bnm__method__(areas, minSize, maxSize);
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ComputeMaxAllocSize(void* /*GENERICTYPE*/ areas, int rowHeightBias) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeMaxAllocSize", 2);
					return __bnm__method__(areas, rowHeightBias);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BuildRowArray(int maxRowHeight, int rowHeightBias) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRowArray", 2);
					return __bnm__method__(maxRowHeight, rowHeightBias);
				}
				
			};
		}
	}
}
