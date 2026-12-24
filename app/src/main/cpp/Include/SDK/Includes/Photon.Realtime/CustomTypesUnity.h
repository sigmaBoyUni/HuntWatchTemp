#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class CustomTypesUnity

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "CustomTypesUnity", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SizeV2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SizeV2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SizeV2(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SizeV2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SizeV3() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SizeV3");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SizeV3(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SizeV3");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SizeQuat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SizeQuat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SizeQuat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SizeQuat");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memVector3() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memVector3");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_memVector3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memVector3");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memVector2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memVector2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_memVector2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memVector2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memQuarternion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memQuarternion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_memQuarternion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memQuarternion");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Register() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T SerializeVector3(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customobject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeVector3", 2);
				return __bnm__method__(outStream, customobject);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeVector3(BNM::IL2CPP::Il2CppObject* inStream, short length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeVector3", 2);
				return __bnm__method__(inStream, length);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T SerializeVector2(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customobject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeVector2", 2);
				return __bnm__method__(outStream, customobject);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeVector2(BNM::IL2CPP::Il2CppObject* inStream, short length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeVector2", 2);
				return __bnm__method__(inStream, length);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T SerializeQuaternion(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customobject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeQuaternion", 2);
				return __bnm__method__(outStream, customobject);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeQuaternion(BNM::IL2CPP::Il2CppObject* inStream, short length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeQuaternion", 2);
				return __bnm__method__(inStream, length);
			}
			
		};
	}
}
