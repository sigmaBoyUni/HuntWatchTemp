#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class ShaderInfoStorage$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "ShaderInfoStorage`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_InitialSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_InitialSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_InitialSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_MaxSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_MaxSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextureFormat */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Format() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Format");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextureFormat */
				void set_m_Format(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Format");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<UnityEngine.Color,T> */
				template <typename T = void* /*GENERICTYPE*/> T m_Convert() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Convert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<UnityEngine.Color,T> */
				void set_m_Convert(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Convert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIRAtlasAllocator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Allocator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Allocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIRAtlasAllocator */
				void set_m_Allocator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Allocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Texture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Texture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				void set_m_Texture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Texture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T m_Texels() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Texels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Collections.NativeArray`1<T> */
				void set_m_Texels(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Texels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_texture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_texture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AllocateRect(int width, int height, BNM::IL2CPP::Il2CppObject** uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateRect", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, uvs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTexel(int x, int y, BNM::Structures::Unity::Color color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexel", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, color);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateOrExpandTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOrExpandTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CpuBlit(void* /*GENERICTYPE*/ src, int srcWidth, int srcHeight, void* /*GENERICTYPE*/ dst, int dstWidth, int dstHeight) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CpuBlit", 6);
					return __bnm__method__(src, srcWidth, srcHeight, dst, dstWidth, dstHeight);
				}
				
			};
		}
	}
}
