#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapperPools : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapperPools", BNM::Image("Photon3Unity3D.dll"));
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Byte>[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T mappedByteWrappers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mappedByteWrappers");
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Byte>[] */
					static void set_mappedByteWrappers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("mappedByteWrappers");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Boolean>[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T mappedBoolWrappers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mappedBoolWrappers");
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Boolean>[] */
					static void set_mappedBoolWrappers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("mappedBoolWrappers");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,ExitGames.Client.Photon.StructWrapping.StructWrapperPool> */
					template <typename T = void* /*GENERICTYPE*/> T pools() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pools");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,ExitGames.Client.Photon.StructWrapping.StructWrapperPool> */
					void set_pools(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pools");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.IDisposable> */
					template <typename T = void* /*GENERICTYPE*/> T used() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("used");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.IDisposable> */
					void set_used(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("used");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPool`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T GetPoolForType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoolForType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Byte> */
					template <typename T = void* /*GENERICTYPE*/> T Acquire(BNM::Types::byte $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> T Acquire_1(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Acquire_2(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Clear() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
