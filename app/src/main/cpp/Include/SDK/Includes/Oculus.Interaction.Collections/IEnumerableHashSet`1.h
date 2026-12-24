#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Collections {
			class IEnumerableHashSet$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Collections", "IEnumerableHashSet`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1/Enumerator<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsProperSubsetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSubsetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsProperSupersetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSupersetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSubsetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSupersetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSupersetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Overlaps(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Overlaps", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetEquals(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEquals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				
			};
		}
	}
}
