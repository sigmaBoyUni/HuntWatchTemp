#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapper$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapper`1", BNM::Image("Photon3Unity3D.dll"));
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T $ReturnPool$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReturnPool$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					void set_$ReturnPool$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ReturnPool$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.Pooling */
					template <typename T = int> T pooling() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pooling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.Pooling */
					void set_pooling(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pooling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T $value() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: T */
					void set_$value(void* value) {
						static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("value");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T staticPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticPool");
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					static void set_staticPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("staticPool");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T get_ReturnPool() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnPool", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ReturnPool(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReturnPool", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Poke(BNM::Types::byte $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Poke_1(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Poke_2(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T Unwrap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T Peek() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Box() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DisconnectFromPool() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectFromPool", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool writeTypeInfo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writeTypeInfo);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T op_Implicit(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__($value);
					}
					
				};
			}
		}
	}
}
