#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class HashCodeUtil

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "HashCodeUtil", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine(int hash1, int hash2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
					return __bnm__method__(hash1, hash2);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReferenceHash(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReferenceHash", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_1(int hash1, int hash2, int hash3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 3);
					return __bnm__method__(hash1, hash2, hash3);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_2(int hash1, int hash2, int hash3, int hash4) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 4);
					return __bnm__method__(hash1, hash2, hash3, hash4);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_3(int hash1, int hash2, int hash3, int hash4, int hash5) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 5);
					return __bnm__method__(hash1, hash2, hash3, hash4, hash5);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_4(int hash1, int hash2, int hash3, int hash4, int hash5, int hash6) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 6);
					return __bnm__method__(hash1, hash2, hash3, hash4, hash5, hash6);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_5(int hash1, int hash2, int hash3, int hash4, int hash5, int hash6, int hash7) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 7);
					return __bnm__method__(hash1, hash2, hash3, hash4, hash5, hash6, hash7);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine_6(int hash1, int hash2, int hash3, int hash4, int hash5, int hash6, int hash7, int hash8) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 8);
					return __bnm__method__(hash1, hash2, hash3, hash4, hash5, hash6, hash7, hash8);
				}
				
			};
		}
	}
}
