#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapperPool$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapperPool`1", BNM::Image("Photon3Unity3D.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T GROWBY() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GROWBY");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_GROWBY(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GROWBY");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T tType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					void set_tType(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("tType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.WrappedType */
					template <typename T = int> T wType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.WrappedType */
					void set_wType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T>> */
					template <typename T = void* /*GENERICTYPE*/> T pool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T>> */
					void set_pool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T isStaticPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isStaticPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_isStaticPool(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isStaticPool");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Acquire() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T Acquire_1(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Count() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Release(void* /*GENERICTYPE*/ obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					
				};
			}
		}
	}
}
