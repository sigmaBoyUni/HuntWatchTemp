#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_AtlasPackerRenderTextureUsingMesh : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_AtlasPackerRenderTextureUsingMesh", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T camMaskLayer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("camMaskLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_camMaskLayer(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("camMaskLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T width() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_width(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T height() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_height(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T padding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("padding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_padding(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("padding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T LOG_LEVEL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				void set_LOG_LEVEL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _camSetup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_camSetup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__camSetup(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_camSetup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize(int camMaskLayer, int width, int height, int padding, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](camMaskLayer, width, height, padding, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupCameraGameObject(BNM::IL2CPP::Il2CppObject* camGameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCameraGameObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](camGameObject);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DoRenderAtlas(BNM::IL2CPP::Il2CppObject* go, int width, int height, bool isNormalMap, BNM::IL2CPP::Il2CppObject* propertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRenderAtlas", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go, width, height, isNormalMap, propertyName);
				}
				
			};
		}
	}
}
