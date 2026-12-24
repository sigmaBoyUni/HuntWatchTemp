#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonStream", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T writeData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			void set_writeData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("writeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T readData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_readData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("readData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currentItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currentItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsWriting$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsWriting$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsWriting$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsWriting$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsWriting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWriting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsWriting(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsWriting", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReading() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReading", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReadStream(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* incomingData, int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReadStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](incomingData, pos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWriteStream(void* /*GENERICTYPE*/ newWriteData, int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWriteStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newWriteData, pos);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T GetWriteStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWriteStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetWriteStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetWriteStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReceiveNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PeekNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendNext(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendNext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CopyToListAndClear(void* /*GENERICTYPE*/ target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToListAndClear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* myBool) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](myBool);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_1(BNM::IL2CPP::Il2CppObject* myInt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](myInt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_2(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_3(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_4(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_5(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_6(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_7(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_8(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_9(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			
		};
	}
}
