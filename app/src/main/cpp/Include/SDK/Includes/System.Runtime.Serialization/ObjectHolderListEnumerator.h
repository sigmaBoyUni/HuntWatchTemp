#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ObjectHolderListEnumerator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ObjectHolderListEnumerator", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_isFixupEnumerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isFixupEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_isFixupEnumerator(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isFixupEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolderList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_list() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_list");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ObjectHolderList */
				void set_m_list(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_list");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_startingVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_startingVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_startingVersion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_startingVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_currPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_currPos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MoveNext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
