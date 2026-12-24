#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class PlayFabTitleDataCache : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "PlayFabTitleDataCache", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FileName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FileName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_FileName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FileName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T UpdateInterval() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateInterval");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_UpdateInterval(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("UpdateInterval");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<GorillaNetworking.PlayFabTitleDataCache/DataRequest> */
		template <typename T = void* /*GENERICTYPE*/> T requests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<GorillaNetworking.PlayFabTitleDataCache/DataRequest> */
		void set_requests(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("requests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T titleData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("titleData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		void set_titleData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("titleData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T dataVersions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataVersions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
		void set_dataVersions(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dataVersions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isDataUpToDate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDataUpToDate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isDataUpToDate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDataUpToDate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.PlayFabTitleDataCache */
		template <typename T = GorillaNetworking::PlayFabTitleDataCache*> static T $Instance$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Instance$");
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.PlayFabTitleDataCache */
		static void set_$Instance$(GorillaNetworking::PlayFabTitleDataCache* value) {
			static BNM::Field<GorillaNetworking::PlayFabTitleDataCache*> __bnm__field__ = StaticClass().GetField("$Instance$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: GorillaNetworking.PlayFabTitleDataCache */
		template <typename T = GorillaNetworking::PlayFabTitleDataCache*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_Instance(GorillaNetworking::PlayFabTitleDataCache* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Instance", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_FilePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FilePath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateDataPeriodically() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDataPeriodically", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTitleData(BNM::Structures::Mono::String* name, void* /*GENERICTYPE*/ callback, void* /*GENERICTYPE*/ errorCallback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTitleData", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, callback, errorCallback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadDataFromFile(BNM::Structures::Mono::String* filepath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadDataFromFile", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filepath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveDataToFile(BNM::Structures::Mono::String* filepath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveDataToFile", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filepath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateData_1(void* /*GENERICTYPE*/ newDataVersions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newDataVersions);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FetchData(void* /*GENERICTYPE*/ keysToUpdate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keysToUpdate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearRequestWithError(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearRequestWithError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDatab__18_0(BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UpdateData>b__18_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDatab__18_1(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UpdateData>b__18_1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}
