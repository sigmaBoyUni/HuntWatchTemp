#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Collision2D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Collision2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Collider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Collider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Collider(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Collider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_OtherCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OtherCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_OtherCollider(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_OtherCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Rigidbody() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Rigidbody(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_OtherRigidbody() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OtherRigidbody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_OtherRigidbody(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_OtherRigidbody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_RelativeVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RelativeVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_RelativeVelocity(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_RelativeVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Enabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Enabled(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_ContactCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContactCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_ContactCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ContactCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ContactPoint2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ReusedContacts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReusedContacts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ContactPoint2D[] */
		void set_m_ReusedContacts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ReusedContacts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ContactPoint2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_LegacyContacts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LegacyContacts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ContactPoint2D[] */
		void set_m_LegacyContacts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_LegacyContacts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
