#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGLTFAccessor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGLTFAccessor", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T byteOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_byteOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("byteOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T byteLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_byteLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("byteLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T byteStride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_byteStride(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("byteStride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T additionalOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("additionalOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_additionalOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("additionalOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGLTFType */
		template <typename T = int> T dataType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFType */
		void set_dataType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dataType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGLTFComponentType */
		template <typename T = int> T componentType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("componentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFComponentType */
		void set_componentType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("componentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T dataCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_dataCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dataCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetDataCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRGLTFType */
		template <typename T = int> static T ToOVRType(BNM::Structures::Mono::String* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOVRType", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsInt(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsInt", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsFloat(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsFloat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsVector2(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsVector2", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsVector3(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, BNM::Structures::Unity::Vector3 conversionScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsVector3", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset, conversionScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsVector4(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, BNM::Structures::Unity::Vector4 conversionScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsVector4", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset, conversionScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsColor(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsColor", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsMatrix4x4(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, BNM::Structures::Unity::Vector3 conversionScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsMatrix4x4", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset, conversionScale);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadAsTexture(BNM::IL2CPP::Il2CppObject* chunk) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAsBoneWeights(BNM::IL2CPP::Il2CppObject* chunk, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsBoneWeights", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, data, offset);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetStrideForType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStrideForType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetMaxValueForType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxValueForType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T ReadElementAsUint(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int index, int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadElementAsUint", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, index, type);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ReadElementAsFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadElementAsFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, index);
		}
		
	};
}
