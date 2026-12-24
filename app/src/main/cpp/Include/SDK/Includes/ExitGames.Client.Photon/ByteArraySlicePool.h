#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class ByteArraySlicePool : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "ByteArraySlicePool", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T minStackIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minStackIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_minStackIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minStackIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.ByteArraySlice>[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T poolTiers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("poolTiers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.ByteArraySlice>[] */
				void set_poolTiers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("poolTiers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T allocationCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allocationCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_allocationCounter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("allocationCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MinStackIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinStackIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MinStackIndex(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinStackIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AllocationCounter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllocationCounter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Acquire(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Acquire_1(int minByteCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minByteCount);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PopOrCreate(void* /*GENERICTYPE*/ stack, int stackIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopOrCreate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stack, stackIndex);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Release(BNM::IL2CPP::Il2CppObject* slice, int stackIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slice, stackIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearPools(int lower, int upper) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPools", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lower, upper);
				}
				
			};
		}
	}
}
