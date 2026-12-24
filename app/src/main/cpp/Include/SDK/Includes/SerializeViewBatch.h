#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SerializeViewBatch : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SerializeViewBatch", BNM::Image("PhotonUnityNetworking.dll"));
		}
		
		/* @brief Orig Type: Photon.Pun.PhotonNetwork/RaiseEventBatch */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Batch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Batch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonNetwork/RaiseEventBatch */
		void set_Batch(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Batch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> T ObjectUpdates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObjectUpdates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
		void set_ObjectUpdates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ObjectUpdates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T defaultSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_defaultSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_offset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(GlobalNamespace::SerializeViewBatch* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_2(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(void* /*GENERICTYPE*/ viewData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viewData);
		}
		
	};
}
