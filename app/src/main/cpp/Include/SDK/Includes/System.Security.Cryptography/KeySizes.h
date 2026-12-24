#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class KeySizes : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "KeySizes", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_minSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_minSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_minSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_maxSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_maxSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_skipSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_skipSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_skipSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_skipSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MinSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SkipSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkipSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsLegal(int keySize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLegal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keySize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsLegalKeySize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* legalKeys, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLegalKeySize", 2);
					return __bnm__method__(legalKeys, size);
				}
				
			};
		}
	}
}
