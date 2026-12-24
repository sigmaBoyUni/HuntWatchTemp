#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapper : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapper", BNM::Image("Photon3Unity3D.dll"));
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.WrappedType */
					template <typename T = int> T wrappedType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrappedType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.WrappedType */
					void set_wrappedType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wrappedType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T ttype() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ttype");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					void set_ttype(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("ttype");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Box() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DisconnectFromPool() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectFromPool", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString(bool writeType) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writeType);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_1(BNM::Types::byte $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_2(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_3(double $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_4(short $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_5(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_6(int64_t $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Implicit_7(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Byte */
					template <typename T = BNM::Types::byte> static T op_Implicit_8(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T op_Implicit_9(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> static T op_Implicit_10(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Int16 */
					template <typename T = short> static T op_Implicit_11(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T op_Implicit_12(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> static T op_Implicit_13(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_14(BNM::Structures::Unity::Vector2 $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_15(BNM::Structures::Unity::Vector3 $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper */
					template <typename T = ExitGames::Client::Photon::StructWrapping::StructWrapper*> static T op_Implicit_16(BNM::Structures::Unity::Quaternion $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> static T op_Implicit_17(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> static T op_Implicit_18(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> static T op_Implicit_19(ExitGames::Client::Photon::StructWrapping::StructWrapper* wrapper) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(wrapper);
					}
					
				};
			}
		}
	}
}
