#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MeshWriteData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MeshWriteData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: Unity.Collections.NativeSlice`1<UnityEngine.UIElements.Vertex> */
			template <typename T = void* /*GENERICTYPE*/> T m_Vertices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeSlice`1<UnityEngine.UIElements.Vertex> */
			void set_m_Vertices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Collections.NativeSlice`1<System.UInt16> */
			template <typename T = void* /*GENERICTYPE*/> T m_Indices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeSlice`1<System.UInt16> */
			void set_m_Indices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_UVRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UVRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_UVRegion(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_UVRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currentIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currentIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currentVertex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentVertex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currentVertex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentVertex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_vertexCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertexCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_indexCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_indexCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_uvRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uvRegion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetNextVertex(BNM::IL2CPP::Il2CppObject* vertex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNextVertex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetNextIndex(BNM::Types::ushort index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNextIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllVertices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllIndices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset(void* /*GENERICTYPE*/ vertices, void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset_1(void* /*GENERICTYPE*/ vertices, void* /*GENERICTYPE*/ indices, BNM::Structures::Unity::Rect uvRegion) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, indices, uvRegion);
			}
			
		};
	}
}
