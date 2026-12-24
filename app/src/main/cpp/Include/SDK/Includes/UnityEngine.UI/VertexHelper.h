#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class VertexHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "VertexHelper", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T m_Positions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Positions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_m_Positions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Positions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Color32> */
			template <typename T = void* /*GENERICTYPE*/> T m_Colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Color32> */
			void set_m_Colors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T m_Uv0S() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Uv0S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set_m_Uv0S(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Uv0S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T m_Uv1S() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Uv1S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set_m_Uv1S(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Uv1S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T m_Uv2S() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Uv2S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set_m_Uv2S(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Uv2S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T m_Uv3S() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Uv3S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set_m_Uv3S(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Uv3S");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T m_Normals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_m_Normals(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			template <typename T = void* /*GENERICTYPE*/> T m_Tangents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tangents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
			void set_m_Tangents(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Tangents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_Indices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_Indices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> static T s_DefaultTangent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultTangent");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector4 */
			static void set_s_DefaultTangent(BNM::Structures::Unity::Vector4 value) {
				static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("s_DefaultTangent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T s_DefaultNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultNormal");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			static void set_s_DefaultNormal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("s_DefaultNormal");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ListsInitalized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ListsInitalized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ListsInitalized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ListsInitalized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeListIfRequired() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeListIfRequired", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_currentVertCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentVertCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_currentIndexCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentIndexCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateUIVertex(BNM::IL2CPP::Il2CppObject* vertex, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateUIVertex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertex, i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetUIVertex(BNM::IL2CPP::Il2CppObject* vertex, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUIVertex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertex, i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillMesh(BNM::IL2CPP::Il2CppObject* mesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddVert(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color32 color, BNM::Structures::Unity::Vector4 uv0, BNM::Structures::Unity::Vector4 uv1, BNM::Structures::Unity::Vector4 uv2, BNM::Structures::Unity::Vector4 uv3, BNM::Structures::Unity::Vector3 normal, BNM::Structures::Unity::Vector4 tangent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddVert", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, color, uv0, uv1, uv2, uv3, normal, tangent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddVert_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color32 color, BNM::Structures::Unity::Vector4 uv0, BNM::Structures::Unity::Vector4 uv1, BNM::Structures::Unity::Vector3 normal, BNM::Structures::Unity::Vector4 tangent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddVert", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, color, uv0, uv1, normal, tangent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddVert_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color32 color, BNM::Structures::Unity::Vector4 uv0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddVert", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, color, uv0);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddVert_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddVert", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTriangle(int idx0, int idx1, int idx2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTriangle", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx0, idx1, idx2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddUIVertexQuad(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUIVertexQuad", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddUIVertexStream(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUIVertexStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddUIVertexTriangleStream(void* /*GENERICTYPE*/ verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUIVertexTriangleStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetUIVertexStream(void* /*GENERICTYPE*/ stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUIVertexStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			
		};
	}
}
