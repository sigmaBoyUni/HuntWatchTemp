#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ObjectIDGenerator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ObjectIDGenerator", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_currentCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_currentCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_currentSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_currentSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ids() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ids");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64[] */
				void set_m_ids(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ids");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_objs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object[] */
				void set_m_objs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_objs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T sizes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_sizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sizes");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindElement(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** found) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, found);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T GetId(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** firstTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetId", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, firstTime);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T HasId(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** firstTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasId", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, firstTime);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Rehash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rehash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
