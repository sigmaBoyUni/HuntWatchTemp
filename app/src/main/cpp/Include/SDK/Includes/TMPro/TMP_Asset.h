#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Asset : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Asset", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_InstanceID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InstanceID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_InstanceID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_InstanceID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T hashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_hashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T material() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("material");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_material(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("material");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T materialHashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialHashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_materialHashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("materialHashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_instanceID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instanceID", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
